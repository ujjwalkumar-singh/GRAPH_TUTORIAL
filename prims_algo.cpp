#include<bits/stdc++.h>
using namespace std;
#define pp pair<int,int>
vector<list<pp>>graph;
void add_edge(int src,int dest,int wt,bool dir=true){
   graph[src].push_back({dest,wt});
   if(dir){
    graph[dest].push_back({src,wt});
   }
}
int prims(int srt,int n){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    unordered_set<int>visited;
    unordered_map<int,int>mp;
    // vector<int>par(n+1);
    // int count=0;
    // mp[srt]=0;
    for(int i=1;i<=n;i++){
       mp[i]=INT_MAX;
    }
    pq.push({0,srt});
    mp[srt]=0;
    int total_count=0;
    int result=0;
    while(!pq.empty() && total_count<=n-1){
        auto curr=pq.top();
        if(visited.count(curr.second)){
            pq.pop();
            continue;
        }
        else{
            visited.insert(curr.second);
            result+=curr.first;
            total_count++;
            pq.pop();
            for(auto neighbour:graph[curr.second]){
               int v=neighbour.first;
               int w=neighbour.second;
               if(w<mp[v] && !visited.count(v)){
                    pq.push({w,v});
                    // par[v]=curr.second; 
                    mp[v]=w;
               }
            }
        }

    }
    return result;

}
// void display(){
//     for(int i=1;i<graph.size();i++){
//         cout<<i<<" -> ";
//           for(auto ele:graph[i]){
//             cout<<"("<<ele.first<<","<<ele.second<<")"<<" ";
//           }
//           cout<<endl;
//     }
// }
int main(){
    int n,e,srt;
    cin>>n>>e;
    graph.resize(n+1,list<pp>());
    while(e--){
        int src,dest,wt;
        cin>>src>>dest>>wt;
        add_edge(src,dest,wt);
    }
    cin>>srt;
    cout<<prims(srt,n);
    // display();
    return 0;
}