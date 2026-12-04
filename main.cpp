#include <iostream>
#include "./code/Graph.h"

using namespace std;

int main(int, char**){
    cout << "Hello, from cspb-2270-final-project-tanvirane!\n";
    Graph* new_graph = new Graph(false);
    cout << new_graph->getNodes().size() << endl;
}
