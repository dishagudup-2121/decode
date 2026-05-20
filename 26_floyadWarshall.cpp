#include <iostream>
#include <vector>

using namespace std;

#define INF 9999

int main(){

    int V;

    cin >> V;

    vector<vector<int>> dist(V,
        vector<int>(V));

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < V; i++){

        for(int j = 0; j < V; j++){

            cin >> dist[i][j];

            if(i != j &&
               dist[i][j] == 0){

                dist[i][j] = INF;
            }
        }
    }

    // Floyd-Warshall
    for(int k = 0; k < V; k++){

        for(int i = 0; i < V; i++){

            for(int j = 0; j < V; j++){

                if(dist[i][k] + dist[k][j]
                   < dist[i][j]){

                    dist[i][j] =
                        dist[i][k]
                        + dist[k][j];
                }
            }
        }
    }

    cout << "\nShortest Path Matrix:\n";

    for(int i = 0; i < V; i++){

        for(int j = 0; j < V; j++){

            if(dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j]
                     << " ";
        }

        cout << endl;
    }

    return 0;
}