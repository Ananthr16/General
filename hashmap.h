#ifndef HASHMAP_H
#define HASHMAP_H

#include<iostream>

struct Node{
    int key;
    int value;
    Node* next;

    Node(int k, int v);
};


class LinkedList {
    private:
    Node* head;

    public:
    void insert(int key, int value);
    int get(int key);
    void remove(int key);
    ~LinkedList();

    friend class hashmap;

};


class hashmap {
    private:
    static const int TABLE_SIZE = 10;
    LinkedList table[TABLE_SIZE];


    int hashfunction(int key) const;

    public: 
    Hashmap();
    void insert(int key, int value);
    int get(int key);
    void remove(int key);
    void print() const;
};

#endif;


}