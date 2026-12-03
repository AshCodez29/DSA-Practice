#include<iostream>
using namespace std;

const int V=100;
const int MAX =100;
void BFS(int start,int V,int adj[][MAX],int deg[]){
    bool visited[MAX]={false};
    int q[MAX];
    int front =0,rear=0;

    visited[start]=true;
    q[rear++]=start;
    while(front<rear){
        int u=q[front++];
        std::cout<<u<<" ";
        for(int i=0;i<deg[u];i++){
            int v=adj[u][i];
            if(!visited[v]){
                visited[v]=true;
                q[rear++]=v;
            }
        }
    }
    
}
int main(){
    int adj[V][MAX];
    int deg[V]={0};
    auto addEdge = [&](int u, int v) {
        adj[u][deg[u]++] = v;
        adj[v][deg[v]++] = u;
    };
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(2, 3);
    BFS(0,V,adj,deg);
    std::cout<<"\n";
}