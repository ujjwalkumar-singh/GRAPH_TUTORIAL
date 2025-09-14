#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
unordered_set<int>visited;
vector<int>v;
 void add(int src, int dest, bool bi_dir=true){
        graph[src].push_back(dest);
        if(bi_dir) graph[dest].push_back(src);
 }

 bool dfs(int curr,int end){
    if(curr==end) return true;
    visited.insert(curr);//mark visited
    for(auto neighbour:graph[curr]){
        if(visited.count(neighbour)==0){
            cout<<neighbour;
            bool res=dfs(neighbour,end);
            if(res) return true;
        }
    }
    return false;
 }
 bool anypath(int src,int dest){
    return dfs(src,dest);
 }

int main(){
    int v,e;
    cout<<"enter no of vertices: ";
    cin>>v;
    graph.resize(v,list<int>());
    cout<<"enter no of edges: ";
    cin>>e;
    visited.clear();
    while(e>0){
       int s,d;
       cout<<"enter source and dest: ";
       cin>>s>>d;
       add(s,d);
       e--;
    }
    int x,y;
    cout<<"enter the two nodes of interest: ";
    cin>>x>>y;
    if(anypath(x,y)==1) cout<<endl<<"path exists";
    else cout<<endl<<"path doesn't exists";
   

}