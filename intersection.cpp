#include "intersections.h"
#include <algorithm>


Intersection::Node::Node(int x, int y) : x(x), y(y) {}

bool Intersection::Node::operator==(const Node& other) const{
    return ( x == x.other && y == y.other);
}


bool Intersection::Node::operator<(const Node& other) const{
    if(x==other.x)return (y<other.y);
    return x < other.x;

}


Intersection::Intersection(const std::vector<Node>& a, const std::vector<Node>& b) 
    : arr1(a), arr2(b) {
    // Sort both vectors to prepare for two-pointer algorithm
    std::sort(arr1.begin(), arr1.end());
    std::sort(arr2.begin(), arr2.end());
}



std::vector<Intersection::Node> Intersection::findIntersection() const{
    std::vector<Node> result;
    int i = 0; j= 0;

    while(i < arr1.size && j < arr2.size)
    {
        if(arr1[i] == arr2[j])
        {result.push_back(arr1[i]);
        i++;
        j++;}
        else if(arr1[i] < arr2[j])
        i++;
    else j++;
    }
    return result;
}