#include <iostream>
#include "Graph.h"

int main() {
    int n = 6;
    Graph g(n, false);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    std::vector<int> order, dist, parent;
    g.BFS(0, order, dist, parent);

    std::cout << "BFS order: ";
    for (int v : order) std::cout << v << " ";
    std::cout << "\n";

    std::cout << "People within distance <= 2 from 0: ";
    for (int i = 0; i < n; i++) {
        if (dist[i] != -1 && dist[i] <= 2)
            std::cout << i << " ";
    }
    std::cout << "\n";

    auto path = g.shortestPathUnweighted(0, 5);
    std::cout << "Shortest path 0 -> 5: ";
    for (int v : path) std::cout << v << " ";
    std::cout << "\n";

    std::vector<bool> visited(n, false);
    std::vector<int> dfsRec;
    g.DFSRecursive(0, visited, dfsRec);

    std::cout << "DFS recursive: ";
    for (int v : dfsRec) std::cout << v << " ";
    std::cout << "\n";

    std::vector<int> dfsIter;
    g.DFSIterative(0, dfsIter);

    std::cout << "DFS iterative: ";
    for (int v : dfsIter) std::cout << v << " ";
    std::cout << "\n";

    std::cout << "Cycle exists: "
              << (g.hasCycle() ? "YES" : "NO") << "\n";

    return 0;
}
