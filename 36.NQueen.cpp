#include <iostream>

using namespace std;

int board[10][10];
int n;

bool isSafe(int row, int col){
    // upper col
    for(int i=row-1;i>=0;i--){
        if(board[i][col]==1){
            return false;
        }
    }
    //  upper left diagonal
    for(int i=row-1 ,int j=col-1;i>=0 && j>=0;i--,j--){
        if(board[i][j]==1){
            return false;
        }
    }
    for(int i=row-1 int j=col+1;i>=0 &&j<n;i--,j++){
        if(board[i][j]==1){
            return false;
        }
    }
    return true;
}

bool solveNqueen(int row){
    if(row==n){
        return true;
    }

    for(int col=0;col<n;col++){
        if(isSafe(row,col)){
            board[row][col]=1;
            if(solveNqueen(row+1)){
                return true;
            }
            board[row][col]=0;
        }
    }
    return false;
}


int main(){
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            board[i][j]=0;
        }
    }

    if(solveNqueen(0)){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<board[i][j];
            }
            cout<<endl;
        }

    }
    else{
        cout<<"no solution exist";
    }

    
    return 0;
}