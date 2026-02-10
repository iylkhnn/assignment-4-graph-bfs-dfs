#include "Graph.h"
#include <algorithm>

// Constructor implementation
Graph::Graph(int vertices, bool isDirected)
    : V(vertices), directed(isDirected) {
    adj.resize(V);
}

// Add edge to graph
void Graph::addEdge(int u, int v) {
    adj[u].push_back(v);
    if (!directed) {
        adj[v].push_back(u);
    }
}

// Return number of vertices
int Graph::verticesCount() const {
    return V;
}

// ---------------- BFS ----------------
void Graph::BFS(int start,
                std::vector<int>& order,
                std::vector<int>& distance,
                std::vector<int>& parent) {

    order.clear();
    distance.assign(V, -1);
    parent.assign(V, -1);

    std::queue<int> q;
    distance[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);

        for (int v : adj[u]) {
            if (distance[v] == -1) {
                distance[v] = distance[u] + 1;
                parent[v] = u;
                q.push(v);
            }
        }
    }
}

// Shortest path using BFS
std::vector<int> Graph::shortestPathUnweighted(int s, int t) {
    std::vector<int> order, dist, parent;
    BFS(s, order, dist, parent);

    if (dist[t] == -1)
        return {};

    std::vector<int> path;
    for (int v = t; v != -1; v = parent[v]) {
        path.push_back(v);
    }

    std::reverse(path.begin(), path.end());
    return path;
}

// ---------------- DFS ----------------

// Recursive DFS
void Graph::DFSRecursive(int start,
                         std::vector<bool>& visited,
                         std::vector<int>& order) {

    visited[start] = true;
    order.push_back(start);

    for (int v : adj[start]) {
        if (!visited[v]) {
            DFSRecursive(v, visited, order);
        }
    }
}

// Iterative DFS
void Graph::DFSIterative(int start, std::vector<int>& order) {
    order.clear();
    std::vector<bool> visited(V, false);
    std::stack<int> st;

    st.push(start);

    while (!st.empty()) {
        int u = st.top();
        st.pop();

        if (!visited[u]) {
            visited[u] = true;
            order.push_back(u);

            for (auto it = adj[u].rbegin(); it != adj[u].rend(); ++it) {
                if (!visited[*it]) {
                    st.push(*it);
                }
            }
        }
    }
}

// ---------------- Cycle Detection ----------------

bool Graph::dfsCycle(int v, int parent, std::vector<bool>& visited) {
    visited[v] = true;

    for (int u : adj[v]) {
        if (!visited[u]) {
            if (dfsCycle(u, v, visited))
                return true;
        } else if (u != parent) {
            return true;
        }
    }
    return false;
}

bool Graph::hasCycle() {
    std::vector<bool> visited(V, false);

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (dfsCycle(i, -1, visited))
                return true;
        }
    }
    return false;
}
