#ifndef GRAPH_H__
#define GRAPH_H__

#include "Edge.h"
#include "Node.h"
#include <memory>
#include <queue>
#include <set>
#include <string>
#include <vector>

using namespace std;

class Graph {
public:
    Graph(bool neg);
    ~Graph();
    vector<Node*> getNodes();
    vector<Edge*> getEdges();
    void addNode(Node* n);
    void addEdge(Edge* e);
    bool hasNegativeEdges();
    vector<Edge*> getAdjacentEdges(Node* src);
    void printDistances();
    void printEdges();
private:
    vector<Node*> nodes;
    vector<Edge*> edges;
    bool isNegative;
};

#endif