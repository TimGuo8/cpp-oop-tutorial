#include "Graph.h"
#include <iostream>

int main() {
    Graph g(4);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);

    std::cout << "Graph:\n" << g << "\n";
    std::cout << "DFS from 0: " << dfs(g, 0) << "\n";
    std::cout << "BFS from 0: " << bfs(g, 0) << "\n";

    return 0;
}
