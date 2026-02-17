# Exercise 3: Graph Class with Friend Functions

Create a `Graph` class that represents an undirected graph using adjacency list.

## Requirements

1. Private members: adjacency list structure
2. Method to add edges
3. Friend function `dfs()` for depth-first search traversal
4. Friend function `bfs()` for breadth-first search traversal
5. Friend function `operator<<` to display the graph

## Expected Output

```
Graph:
0: 1 2
1: 0 3
2: 0 3
3: 1 2

DFS from 0: 0 1 3 2
BFS from 0: 0 1 2 3
```
