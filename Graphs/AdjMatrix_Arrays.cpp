#include<iostream>
using namespace std;

const int V=4;
int adj[V][V]={0};

void addEdge(int u,int v){
    adj[v][u]=1;
    adj[u][v]=1;
}
int main(){
    addEdge(0,0);
    addEdge(0,1);
    addEdge(0,2);
    addEdge(1,2);
    addEdge(2,3);

    for(int i=0; i<V;i++){
        for(int j=0;j<V;j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<"\n";
    }
}