#include <iostream>
#include <vector>

using namespace std;

#define INF 9999

int main(){

    int V;

    cin >> V;

    vector<vector<int>> graph(V, vector<int>(V));

    for(int i = 0; i < V; i++){

        for(int j = 0; j < V; j++){

            cin >> graph[i][j];
        }
    }

    int source;

    cin >> source;

    vector<int> dist(V, INF);

    vector<int> visited(V, 0);

    dist[source] = 0;

    for(int count = 0; count < V - 1; count++){

        int min = INF;
        int u = -1;

        // Find minimum distance vertex
        for(int i = 0; i < V; i++){

            if(visited[i] == 0 &&
               dist[i] < min){

                min = dist[i];
                u = i;
            }
        }

        visited[u] = 1;

        // Relaxation
        for(int v = 0; v < V; v++){

            if(graph[u][v] != 0 &&
               visited[v] == 0 &&
               dist[u] + graph[u][v] < dist[v]){

                dist[v] =
                    dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nShortest Distances:\n";

    for(int i = 0; i < V; i++){

        cout << source
             << " -> "
             << i
             << " = "
             << dist[i]
             << endl;
    }

    return 0;
}