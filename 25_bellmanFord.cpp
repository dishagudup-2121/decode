#include <iostream>
#include <vector>

using namespace std;

struct Edge{

    int u, v, w;
};

#define INF 9999

int main(){

    int V, E;

    cin >> V >> E;

    vector<Edge> edges(E);

    // Input edges
    for(int i = 0; i < E; i++){

        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].w;
    }

    int source;

    cin >> source;

    vector<int> dist(V, INF);

    dist[source] = 0;

    // Relax all edges V-1 times
    for(int i = 0; i < V - 1; i++){

        for(int j = 0; j < E; j++){

            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;

            if(dist[u] != INF &&
               dist[u] + w < dist[v]){

                dist[v] =
                    dist[u] + w;
            }
        }
    }

    // Negative cycle detection
    bool negativeCycle = false;

    for(int i = 0; i < E; i++){

        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        if(dist[u] != INF &&
           dist[u] + w < dist[v]){

            negativeCycle = true;
            break;
        }
    }

    if(negativeCycle){

        cout << "Negative Weight Cycle Detected";
    }
    else{

        cout << "\nShortest Distances:\n";

        for(int i = 0; i < V; i++){

            cout << source
                 << " -> "
                 << i
                 << " = "
                 << dist[i]
                 << endl;
        }
    }

    return 0;
}                                   