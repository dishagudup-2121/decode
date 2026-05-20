#include <bits/stdc++.h>
using namespace std;

class Graph {

    int vertices;
    vector<int> adj[100];

public:

    // Constructor
    Graph(int v) {
        vertices = v;
    }

    // Add Edge
    void addEdge(int u, int v) {

        adj[u].push_back(v);
        adj[v].push_back(u); // Remove for directed graph
    }

    // BFS Function
    void BFS(int start) {

        vector<bool> visited(vertices, false);

        queue<int> q;

        // Start vertex
        visited[start] = true;
        q.push(start);

        while(!q.empty()) {

            int current = q.front();
            q.pop();

            cout << current << " ";

            // Visit all neighbors
            for(int neighbor : adj[current]) {

                if(!visited[neighbor]) {

                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
    }
};

int main() {

    int v, e;

    cout << "Enter number of vertices: ";
    cin >> v;

    cout << "Enter number of edges: ";
    cin >> e;

    Graph g(v);

    cout << "Enter edges:\n";

    for(int i = 0; i < e; i++) {

        int u, v;
        cin >> u >> v;

        g.addEdge(u, v);
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "BFS Traversal: ";

    g.BFS(start);

    return 0;
}