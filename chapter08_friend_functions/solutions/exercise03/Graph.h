#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <vector>
#include <string>

class Graph {
private:
    int m_vertices;
    std::vector<std::vector<int>> m_adjList;

public:
    Graph(int vertices);
    void addEdge(int u, int v);

    friend std::string dfs(const Graph& g, int start);
    friend std::string bfs(const Graph& g, int start);
    friend std::ostream& operator<<(std::ostream& os, const Graph& g);
};

#endif
