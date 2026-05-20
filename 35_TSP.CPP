#include <iostream>
#include<vector>
#include<climits>
using namespace std;

int n;
int cost[10][10];
int minCost= INT_MAX;

void tsp(int city, int visited[], int count, int CurrentCost){
    if(n==count && cost[city][0]>0){
        minCost=min(minCost,CurrentCost+cost[city][0]);
        return;
    }

    for(int i=0;i<n;i++){
        if(visited[i]==0 && cost[city][i]>0){
            visited[i]=1;
            tsp(i,visited,count+1,CurrentCost+cost[city][i]);
            visited[i]=0;
        }
    }

}

int main(){
    cin>>n;

    int city;
    cin>>city;

    int visited[10]={0};

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>cost[i][j];
        }
    }
    visited[0]=1;
    tsp(0,visited,1,0);

    cout<<"Mincost:"<<minCost<<endl;
    
    return 0;
}