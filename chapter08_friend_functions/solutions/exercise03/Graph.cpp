#include "Graph.h"
#include <queue>
#include <stack>
#include <sstream>

Graph::Graph(int vertices) : m_vertices(vertices), m_adjList(vertices) {}

void Graph::addEdge(int u, int v) {
    m_adjList[u].push_back(v);
    m_adjList[v].push_back(u);
}

std::string dfs(const Graph& g, int start) {
    std::vector<bool> visited(g.m_vertices, false);
    std::stack<int> stack;
    std::stringstream ss;

    stack.push(start);
    while (!stack.empty()) {
        int v = stack.top();
        stack.pop();
        if (!visited[v]) {
            visited[v] = true;
            ss << v << " ";
            for (int i = g.m_adjList[v].size() - 1; i >= 0; --i) {
                if (!visited[g.m_adjList[v][i]]) {
                    stack.push(g.m_adjList[v][i]);
                }
            }
        }
    }
    return ss.str();
}

std::string bfs(const Graph& g, int start) {
    std::vector<bool> visited(g.m_vertices, false);
    std::queue<int> queue;
    std::stringstream ss;

    visited[start] = true;
    queue.push(start);
    while (!queue.empty()) {
        int v = queue.front();
        queue.pop();
        ss << v << " ";
        for (int neighbor : g.m_adjList[v]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                queue.push(neighbor);
            }
        }
    }
    return ss.str();
}

std::ostream& operator<<(std::ostream& os, const Graph& g) {
    for (int i = 0; i < g.m_vertices; ++i) {
        os << i << ": ";
        for (int neighbor : g.m_adjList[i]) {
            os << neighbor << " ";
        }
        os << "\n";
    }
    return os;
}
