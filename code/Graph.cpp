#include "Graph.h"

#include <iostream>
#include <sstream>

using namespace std;

Graph::Graph(bool neg) {
    isNegative = neg;
    nodes.clear();
    edges.clear();
}

Graph::~Graph() {
}

vector<Node*> Graph::getNodes(){
    return nodes;
}

vector<Edge*> Graph::getEdges() {
    return edges;
}

void Graph::addNode(Node* n) {
    nodes.push_back(n);
}

void Graph::addEdge(Edge* e) {
    if((!isNegative && e->getWeight() > 0) || (isNegative)) {
        edges.push_back(e);
    }
    else {
        e->setWeight(e->getWeight()*-1);
    }
}

bool Graph::hasNegativeEdges(){
    return isNegative;
}

vector<Edge*> Graph::getAdjacentEdges(Node* src) {
    vector<Edge*> adj;
    for (vector<Edge*>::iterator it = edges.begin(); it != edges.end(); it++) {
        Edge* e = *it;
        if(e->contains(src)) {
            adj.push_back(e);
        }
    }
    return adj;
}

void Graph::printDistances(){
    cout << "Node Name: Distance" << endl;
    cout << "-------------------" << endl;
    for(auto it = nodes.begin(); it != nodes.end(); it++) {
        Node* n = *it;
        cout << n->getData() << ": " << n->getDistance() << endl;
    }
}

void Graph::printEdges() {
    cout << "Edge: Distance" << endl;
    cout << "--------------" << endl;

    for(auto it = edges.begin(); it != edges.end(); it++) {
        Edge* e = *it;
        cout << e->getStart()->getData() << ", " << e->getEnd()->getData() << ": " << e->getWeight() << endl;
    }
}