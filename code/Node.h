#ifndef NODE_H__
#define NODE_H__

#include <iostream>
#include <memory>

using namespace std;

class Node {
public:
    Node(string s);
    ~Node();
    string getData();
    int getDistance() const;
    void setData(string s);
    void setDistance(int p);
private:
    string data;
    int distance;
};

#endif