#include "HashMap.h"

// ------------------
// Node Constructor
// ------------------
Node::Node(int k, int v) : key(k), value(v), next(nullptr) {}

// ------------------
// LinkedList Class Implementation
// ------------------

// Constructor
LinkedList::LinkedList() : head(nullptr) {}

// Insert key-value pair (or update if key exists)
void LinkedList::insert(int key, int value) {
    Node* current = head;
    while (current) {
        if (current->key == key) {  
            current->value = value;  // Update existing key
            return;
        }
        current = current->next;
    }
    // Insert new key at the head
    Node* newNode = new Node(key, value);
    newNode->next = head;
    head = newNode;
}

// Get value by key
int LinkedList::get(int key) {
    Node* current = head;
    while (current) {
        if (current->key == key) return current->value;
        current = current->next;
    }
    return -1;  // Key not found
}

// Remove a key from linked list
void LinkedList::remove(int key) {
    Node* current = head;
    Node* prev = nullptr;

    while (current) {
        if (current->key == key) {
            if (prev) prev->next = current->next;
            else head = current->next;
            delete current;
            return;
        }First
        prev = current;
        current = current->next;
    }
}

// Destructor to free memory
LinkedList::~LinkedList() {
    Node* current = head;
    while (current) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

// ------------------
// HashMap Class Implementation
// ------------------

// Constructor
HashMap::HashMap() {}

// Hash function
int HashMap::hashFunction(int key) const {
    return key % TABLE_SIZE;
}

// Insert key-value pair
void HashMap::insert(int key, int value) {
    int index = hashFunction(key);  // Compute hash index
    table[index].insert(key, value);  // Call insert() on the correct linked list
}

// Get value by key
int HashMap::get(int key) {
    int index = hashFunction(key);
    return table[index].get(key);
}

// Remove a key
void HashMap::remove(int key) {
    int index = hashFunction(key);
    table[index].remove(key);
}

// Print hash table contents
void HashMap::print() const {
    for (int i = 0; i < TABLE_SIZE; i++) {
        std::cout << "Index " << i << ": ";
        Node* current = table[i].head;
        while (current) {
            std::cout << "[" << current->key << " -> " << current->value << "] ";
            current = current->next;
        }
        std::cout << std::endl;
    }
}
