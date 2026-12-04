#include "Node.h"

Node::Node(string s) {
    data = s;
    distance = 1e9; //basically infinity
}

Node::~Node() {
}

string Node::getData() {
    return data;
}

int Node::getDistance() const {
    return distance;
}

void Node::setData(string s) {
    data = s;
}

void Node::setDistance(int d) {
    distance = d; 
}
