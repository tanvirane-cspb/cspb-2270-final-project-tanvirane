#include <iostream>
#include "./code/Graph.h"

using namespace std;

//returns graph G1, which has 4 nodes, 4 edges, and nonnegative weights
Graph* createG1() {
    Graph* new_graph = new Graph(false);
    Node* a(new Node("a"));
    Node* b(new Node("b"));
    Node* c(new Node("c"));
    Node* d(new Node("d"));
    new_graph->addNode(a);
    new_graph->addNode(b);
    new_graph->addNode(c);
    new_graph->addNode(d);

    new_graph->addEdge(new Edge(a, b, 3));
    new_graph->addEdge(new Edge(a, d, 5));
    new_graph->addEdge(new Edge(b, d, 7));
    new_graph->addEdge(new Edge(c, d, 9));

    return new_graph;
}

int main(int, char**){
    cout << "Hello, from cspb-2270-final-project-tanvirane!\n";
    Graph* g1 = createG1();

    cout << g1->getNodes().size() << endl;
    cout << g1->getEdges().size() << endl;
    cout << g1->hasNegativeEdges() << endl;
}
