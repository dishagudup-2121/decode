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

    // Add edge
    void addEdge(int u, int v) {

        adj[u].push_back(v);
        adj[v].push_back(u); // Remove this line for directed graph
    }

    // DFS Function
    void DFS(int start, vector<bool>& visited) {

        visited[start] = true;

        cout << start << " ";

        for(int neighbor : adj[start]) {

            if(!visited[neighbor]) {
                DFS(neighbor, visited);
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

    vector<bool> visited(v, false);

    cout << "DFS Traversal: ";

    g.DFS(start, visited);

    return 0;
}