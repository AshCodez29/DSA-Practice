#include<iostream>
using namespace std;

const int V=4;
const int MAX=4;
int adj[V][MAX];
int deg[V]={0};

void addEdge(int v,int u){
    adj[v][deg[u]++]=1;
    adj[u][deg[v]++]=1;
}
int main(){
    addEdge(0,0);
    addEdge(0,1);
    addEdge(0,2);
    addEdge(1,2);
    addEdge(2,3);
    for(int i=0;i<V;i++){
        cout<<i<<":";
        for(int j=0;j<deg[i];j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<"\n";
    }
}