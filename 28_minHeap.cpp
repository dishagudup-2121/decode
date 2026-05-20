#include <iostream>
# include<vector>
using namespace std;

void heapify(vector<int>& heap , int n, int i){
    int smaller=i;

    int left=2*i+1;
    int right=2*i+2;

    if(left<n && heap[left]<heap[smaller]){
        smaller=left;
    }

    if(right<n && heap[right]<heap[smaller]){
        smaller=right;
    }

    if(smaller!=i){
        swap(heap[i], heap[smaller]);
        heapify(heap,n,smaller);
    }
}



int main(){
    int n;
    cin>>n;

    vector<int>marks(n);

    for(int i=0;i<n;i++){
        cin>>marks[i];
    }

    for(int i=n/2-1;i>=0;i--){
        heapify(marks,n,i);
    }
    for(int i=0;i<n;i++){
        cout<<marks[i]<<endl;
    }
    cout<<"min marks:"<<marks[0]<<endl;
    
    return 0;
}