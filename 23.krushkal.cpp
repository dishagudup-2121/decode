#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Edge{
    int u, v, w;
};

bool compare(Edge a, Edge b){

    return a.w < b.w;
}

vector<int> parent;

int find(int x){

    if(parent[x] == x){
        return x;
    }

    return find(parent[x]);
}

void setUnion(int a, int b){

    parent[a] = b;
}

int main(){

    int V, E;

    cin >> V >> E;

    vector<Edge> edges(E);

    for(int i = 0; i < E; i++){

        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].w;
    }

    sort(edges.begin(), edges.end(), compare);

    parent.resize(V);

    for(int i = 0; i < V; i++){

        parent[i] = i;
    }

    int minCost = 0;
    int edgesCount = 0;

    cout << "Selected Edges:\n";

    for(int i = 0; i < E; i++){

        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        int setU = find(u);
        int setV = find(v);

        if(setU != setV){

            cout << u
                 << " -> "
                 << v
                 << " = "
                 << w
                 << endl;

            minCost += w;

            edgesCount++;

            setUnion(setU, setV);
        }

        if(edgesCount == V - 1){
            break;
        }
    }

    cout << "\nMinimum Cost = "
         << minCost
         << endl;

    return 0;
}