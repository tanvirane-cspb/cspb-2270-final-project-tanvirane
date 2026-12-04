#include "Edge.h"

Edge::Edge(Node* n1, Node* n2, int w) {
    a = n1;
    b = n2;
    weight = w;
}

Edge::~Edge() {    
}

int Edge::getWeight() {
    return weight;
}

void Edge::setWeight(int w) {
    weight = w;
}

bool Edge::contains(Node* n) {
    if(a == n || b == n) {
        return true;
    }
    else {
        return false;
    }
}

Node* Edge::getStart(){
    return a;
}

Node* Edge::getEnd(){
    return b;
}