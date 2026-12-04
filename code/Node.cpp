#include "Node.h"

Node::Node(string s) {
    data = s;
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
