#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
unordered_set<int>visited;
vector<vector<int>>ans;

 void add(int src, int dest, bool bi_dir=true){
        graph[src].push_back(dest);
        if(bi_dir) graph[dest].push_back(src);
 }

 void  dfs(int curr,int end,vector<int>&path){
    if(curr==end){
        path.push_back(curr);
        ans.push_back(path);
        path.pop_back();
        return;
    } 
    visited.insert(curr);//mark visited
    path.push_back(curr);
    for(auto neighbour:graph[curr]){
        if(visited.count(neighbour)==0){
           dfs(neighbour,end,path);
            
        }
    }
    path.pop_back();
    visited.erase(curr);

    return ;
 }
 void allpath(int src,int dest){
    vector<int>v;
    dfs(src,dest,v);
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
    allpath(x,y);
    for(auto path:ans){
        for(auto ele:path){
            cout<<ele<<" ";
        }
        cout<<endl;
    } 
   

}