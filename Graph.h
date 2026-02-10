#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <queue>
#include <stack>

// Graph class implemented using adjacency list
class Graph {
private:
    int V;                                   // number of vertices
    bool directed;                           // true if graph is directed
    std::vector<std::vector<int>> adj;       // adjacency list

public:
    // Constructor: initialize graph with given number of vertices
    Graph(int vertices, bool isDirected);

    // Add edge between u and v
    void addEdge(int u, int v);

    // Return number of vertices
    int verticesCount() const;

    // Breadth-First Search
    // order    -> traversal order
    // distance -> distance from start vertex
    // parent   -> parent array for path reconstruction
    void BFS(int start,
             std::vector<int>& order,
             std::vector<int>& distance,
             std::vector<int>& parent);

    // Finds shortest path in unweighted graph using BFS
    std::vector<int> shortestPathUnweighted(int s, int t);

    // Recursive DFS
    void DFSRecursive(int start,
                      std::vector<bool>& visited,
                      std::vector<int>& order);

    // Iterative DFS using explicit stack
    void DFSIterative(int start, std::vector<int>& order);

    // Cycle detection for undirected graph
    bool hasCycle();
    bool dfsCycle(int v, int parent, std::vector<bool>& visited);
};

#endif
