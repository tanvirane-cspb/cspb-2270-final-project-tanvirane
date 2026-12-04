#include "Node.h"

Node::Node(string s) {
    data = s;
}

Node::~Node() {
}

string Node::getData() {
    return data;
}

void Node::setData(string s) {
    data = s;
}

void Node::setPriority(int p) {
    priority = p; 
}