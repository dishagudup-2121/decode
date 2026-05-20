#include <iostream>
#include <vector>
using namespace std;

#define INF 9999

int main() {

    int n;
    cin >> n;

    vector<vector<int>> cost(n, vector<int>(n));

    for(int i = 0; i < n; i++) {

        for(int j = 0; j < n; j++) {

            cin >> cost[i][j];

            if(cost[i][j] == 0) {
                cost[i][j] = INF;
            }
        }
    }

    vector<int> visited(n, 0);

    visited[0] = 1;

    int edges = 0;
    int minCost = 0;

    while(edges < n - 1) {

        int min = INF;
        int a = -1;
        int b = -1;

        for(int i = 0; i < n; i++) {

            if(visited[i] == 1) {

                for(int j = 0; j < n; j++) {

                    if(visited[j] == 0 && cost[i][j] < min) {

                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        cout << a << " -> " << b << " = " << min << endl;

        minCost += min;

        visited[b] = 1;

        edges++;
    }

    cout << "Minimum Cost = " << minCost << endl;

    return 0;
}