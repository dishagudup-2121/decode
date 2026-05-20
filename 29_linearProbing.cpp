#include <iostream>
# include<vector>
using namespace std;

class Hashtable{
    int size;
    vector<int>table;
};
public:
Hashtable(int s){
    size=s;
    table.resize(size,-1);
}
void insert(int key){
    int index=key%size;
    int start=index;
    while(table[index]!=-1){
        index=(index+i)%size;
        if(start==index){
            cout<<"table is full";
            return;
        }

    }
    table[index]=key;
}
void display(){
    for(int i=0;i<size;i++){
       if(table[i]==-1){
        cout<<"empty";
       }
       else{
        cout<<table[i];
       }
    }
}
void search(int key){
    int index=key%size;
    int start=index;

    while(table[index]!=-1){
        if(table[index]==key){
            cout<<"value find at :"<<index;
            return ;
        }

    }
    index=(index+1)%size;
    if(start==index){
        break
    }
    cout <<"no found"<<endl;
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

        h.insert(num);

    }
    h.display();

    int searchKey;
    cin>>searchKey;

    h.search(searchKey);
    
    return 0;
}