#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <functional>
#include <cstdlib> 
#include <ctime>
#include <chrono>
#include "./code/Graph.h"

using namespace std;

struct CompareNode {
    bool operator()(const Node* a, const Node* b) const {
        return a->getDistance() < b->getDistance();
    }
};

//returns graph G1, which has 4 nodes, 4 edges, and nonnegative weights
Graph* createG1() {
    Graph* new_graph = new Graph(true);
    Node* a(new Node("a"));
    Node* b(new Node("b"));
    Node* c(new Node("c"));
    Node* d(new Node("d"));
    new_graph->addNode(a);
    new_graph->addNode(b);
    new_graph->addNode(c);
    new_graph->addNode(d);

    new_graph->addEdge(new Edge(a, b, -3));
    new_graph->addEdge(new Edge(a, d, -5));
    new_graph->addEdge(new Edge(b, d, -7));
    new_graph->addEdge(new Edge(c, d, 9));

    return new_graph;
}

Graph* createRandomGraph(int numEdges, int numNodes, bool isNegative) {
    Graph* new_graph(new Graph(isNegative));
    //bounds for path lengths
    int min = -50;
    int max = 50;

    for(int i = 0; i < numNodes; i++) {
        new_graph->addNode(new Node(to_string(i)));
    }

    while(new_graph->getEdges().size() < numEdges) {
        int random_node_1 = rand() % numNodes;
        int random_node_2 = rand() % numNodes;
        Node* n1 = new_graph->getNodes().at(random_node_1);
        Node* n2 = new_graph->getNodes().at(random_node_2);
        int random_weight = (rand() % (max - min + 1)) + min;
        new_graph->addEdge(new Edge(n1, n2, random_weight));
    }

    return new_graph;
}

//takes a graph and root node, returns the shortest path to each node in the graph
void dijkstra(Graph* g, Node* src) {
    //initialize vector of visted nodes
    vector<Node*> visited;

    //initialize vector of priority min heaps
    priority_queue<Node*, vector<Node*>, greater<Node*>> pq;

    src->setDistance(0);
    pq.push(src);

    while(!pq.empty()) {
        //grab the top of the pq
        Node* v = pq.top();
        pq.pop();

        //mark v as visited
        visited.push_back(v);

        for(auto e : g->getAdjacentEdges(v)) {
            Node* other;
            if(e->getStart() == v) {
                other = e->getEnd();
            }
            else {
                other = e->getStart();
            }

            //if the other node has not already been visited
            if(find(visited.begin(), visited.end(), other) == visited.end()) {
                if(e->getWeight() + v->getDistance() < other->getDistance()) {
                    other->setDistance(e->getWeight() + v->getDistance());
                }
                pq.push(other);
            }
        }
        v = pq.top();
    }
}

int main(int, char**){
    srand(static_cast<unsigned int>(time(nullptr)));
    Graph* g1 = createG1();
    Node* src = g1->getNodes().at(0);

    auto start = chrono::steady_clock::now();
    dijkstra(g1, src);
    auto end = chrono::steady_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Dijkstra time for G1: " << duration.count() << " usec" <<endl;
    //g1->printDistances();

    Graph* g2 = createRandomGraph(40, 40, true);
    Node* g2_src = g2->getNodes().at(0);

    start = chrono::steady_clock::now();
    dijkstra(g2, g2_src);
    end = chrono::steady_clock::now();
    duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Dijkstra time for G2: " << duration.count() << " usec" <<endl;

    Graph* g3 = createRandomGraph(400, 400, true);
    Node* g3_src = g3->getNodes().at(0);

    start = chrono::steady_clock::now();
    dijkstra(g3, g3_src);
    end = chrono::steady_clock::now();
    duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Dijkstra time for G3: " << duration.count() << " usec" <<endl;

    Graph* g4 = createRandomGraph(4000, 4000, true);
    Node* g4_src = g4->getNodes().at(0);

    start = chrono::steady_clock::now();
    dijkstra(g4, g4_src);
    end = chrono::steady_clock::now();
    duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Dijkstra time for G4: " << duration.count() << " usec" <<endl;

    Graph* g5 = createRandomGraph(40000, 40000, true);
    Node* g5_src = g5->getNodes().at(0);

    start = chrono::steady_clock::now();
    dijkstra(g5, g5_src);
    end = chrono::steady_clock::now();
    duration = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Dijkstra time for G5: " << duration.count() << " usec" <<endl;
}
