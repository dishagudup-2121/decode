#include <iostream>
# include<vector>
using namespace std;
class Hashtable{
    int size;
    vector<vector<int>>table;

};
public:
Hashtable (int s){
    size=s;
    table.resize(size);
}
void insert(int key){
    int index= key%size;

    table[index].push_back(key);
    cout<<"value insert at:"<<index;
}

void display(){
    for(int i=0;i<size;i++){
        if(table[i].empty()){
            cout<<"Empty";
        }
        else{
        for(int j=0;j<table[i].size();j++){
            cout<<table[i][j]<< " ";
        }
    }
    cout<<endl;
    }
}

void search(int key){
    int index=key%size;

    for(int j=0;j<table[index].size();j++){
        if(table[index][j]==key){
            cout<<"key found at :"<<index;
            return ;
        }
    }
    cout<<"not found"<<endl;
}


int main(){
    int size;
    cin>>size;

    int n;
    cin>>n;

    Hashtable h(size);

    for(int i=0;i<n;i++){
        int num;
        cin>>num;

        h.inser(num);
    }
    h.display();

    int searchKey;
    cin>>searchKey;

    h.search(searchKey);
    
    return 0;
}