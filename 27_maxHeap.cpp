#include <iostream>
# include<vector>
using namespace std;

void heapify(vector<int>& heap , int n, int i){
    int largest=i;

    int left=2*i+1;
    int right=2*i+2;

    if(left<n && heap[left]>heap[largest]){
        largest=left;
    }

    if(right<n && heap[right]>heap[largest]){
        largest=right;
    }

    if(largest!=i){
        swap(heap[i], heap[largest]);
        heapify(heap,n,largest);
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
    cout<<"Max marks:"<<marks[0]<<endl;
    
    return 0;
}