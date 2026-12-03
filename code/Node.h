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
    void setData(string s);
    void setPriority(int p);
private:
    string data;
    int priority;
};

#endif