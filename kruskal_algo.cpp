#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct edge{
    int src;
    int dest;
    int weight;
};
int find(int a,vector<int>&par){
      if(par[a]==a) return a;
      else return par[a] = find(par[a],par);
}
void Union(vector<int>&par,vector<int>&rank,int src,int dest){
    int srcPar=find(src,par);
    int destPar=find(dest,par);
    if(srcPar==destPar)return;
     if(rank[srcPar]==rank[destPar]){
        rank[srcPar]++;
        par[destPar]=srcPar;
     }
     else if(rank[srcPar]>rank[destPar]){
        par[destPar]=srcPar;
     }
     else{
        par[srcPar]=destPar;
     }
}

int kruskal(vector<edge>&input,int v,int e){
    int sum=0;
    vector<int>par(v+1);
    vector<int>rank(v+1,1);
     for(int i=0;i<=v;i++){
         par[i]=i;
     }
     int count=0;
     for(int i=0;i<=e-1;i++){
        int src=input[i].src;
        int dest=input[i].dest;
         int p1=find(src,par);
         int p2=find(dest,par);
         if(p1==p2){}
         else{
            Union(par,rank,src,dest);
            sum=sum+input[i].weight;
            count++;
            if(count==v-1)break;
         }
     }
     return sum;

}

bool comp(edge a,edge b){
    return a.weight<b.weight;
}

int main(){
    int v,e;
    cout<<"enter  vertice and edge :  ";
    cin>>v>>e;
    vector<edge>v1(e);
   for(int i=0;i<e;i++){
    cin>>v1[i].src>>v1[i].dest>>v1[i].weight;
   }
   sort(v1.begin(),v1.end(),comp);
   cout<<kruskal(v1,v,e);

}