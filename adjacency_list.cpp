#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;

vector<list<int>>graph;
unordered_set<int>visited;
vector<int>path;
vector<vector<int>>ans;
//int v;//no of vertices
void add_edge(int src,int dest,bool bi_dir=true){
        graph[src].push_back(dest);
        if(bi_dir){
            graph[dest].push_back(src);
        }
}

void display(){
    for(int i=0;i<graph.size();i++){ 
        cout<<i<<" -> ";
        for(auto ele:graph[i]){
            cout<<ele<<" , ";
        }
        cout<<endl;
    }
}



void dfs(int curr,int dest){
    if(curr==dest){
        return true;
    }
    visited.insert(curr);//mark visited
    for(auto neighbour:graph[curr]){
         if(visited.count(neighbour)==0){
            if(dfs(neighbour,dest)==1) ;
        }
    }
    
   
 }
//  bool anypath(int src,int dest){
//     return dfs(src,dest);
//  }
 
int main(){
   int v,e;
   cout<<"enter no of vertices: ";
   cin>>v;
   graph.resize(v,list<int>());
   cout<<"enter no of edges: ";
   cin>>e;
   while(e>0){
    int s,d;
    cout<<"enter source and dest: ";
    cin>>s>>d;
    add_edge(s,d);
    e--;
   }
   cout<<"ujjwal";
   display();
   dfs(0,6);
   cout<<ans.size();
   for(int i=0;i<ans.size();i++){
    for(int j=0;j<ans[i].size();j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
    }

  return 0;
}