#include "Edge.h"

Edge::Edge(Node* n1, Node* n2) {
    a = n1;
    b = n2;
}

Edge::~Edge() {    
}

int Edge::getWeight() {
    return weight;
}

void Edge::setWeight(int w) {
    weight = w;
}