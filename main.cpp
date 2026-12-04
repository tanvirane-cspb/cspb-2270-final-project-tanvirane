#include <iostream>
#include <queue>
#include <vector>
#include <functional>
#include "./code/Graph.h"

using namespace std;

struct CompareNode {
    bool operator()(const Node* a, const Node* b) const {
        return a->getDistance() < b->getDistance();
    }
};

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

//takes a graph and root node, returns the shortest path to each node in the graph
void dijkstra(Graph* g, Node* src) {
    //initialize vector of visted nodes
    vector<Node*> visited;

    //initialize vector of priority min heaps
    priority_queue<Node*, vector<Node*>, greater<Node*>> pq;

    //initialize vector of distances per node in nodes
    vector<Node*> dist;

    for(auto it = g->getNodes().begin(); it != g->getNodes().end(); it++) {
        Node* n = *it;
        if(n == src) {
            n->setDistance(0);
            pq.push(n); //push start node to initialize queue
        }
        else {
            n->setDistance(1e9); //basically infinity
        }
        dist.push_back(n);
    }

    while(!pq.empty()) {
        //grab the top of the pq
        Node* v = pq.top();
        pq.pop();

        //mark v as visited
        visited.push_back(v);

        //if()
    }



    


}

int main(int, char**){
    cout << "Hello, from cspb-2270-final-project-tanvirane!\n";
    Graph* g1 = createG1();

    cout << g1->getNodes().size() << endl;
    cout << g1->getEdges().size() << endl;
    cout << g1->hasNegativeEdges() << endl;
}
