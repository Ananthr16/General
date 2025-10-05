#ifndef INTERSECTION_H
#define INTERSECTION_H
#include <iostream>
#include <stdexcept>
#include <vector>

class Intersection {
    public:
        class Node {
            public:
            int x, y;

            Node(int x, int y);

            bool operator==(const Node& other) const;
            bool operator<(const Node& other) const;
        };

    

    Intersection(const std::vector<Node>& a, const std::vector<Node>& b);

    std::vector<Node> findIntersection() const;


    private:
    std::vector<Node> arr1, arr2;
    

};
#endif