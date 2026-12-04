#ifndef EDGE_H__
#define EDGE_H__

#include "Node.h"
#include <memory>

using namespace std;

class Edge {
public:
    Edge(Node* n1, Node* n2, int w);
    ~Edge();
    int getWeight();
    void setWeight(int w);
    bool contains(Node* n);
    Node* getStart();
    Node* getEnd();
private:
    Node* a;
    Node* b;
    int weight;
};

#endif