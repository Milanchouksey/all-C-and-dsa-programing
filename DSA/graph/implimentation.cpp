#include<iostream>
#include<vector>
using namespace std;
//by adjacency matrix
//by adjacency list
//we impliment by adjacency
//undirected or unwighted graph
int main(){
    int vertex,edge;
    cin>>vertex>>edge;
    vector<vector<bool>>adjamat(vertex,vector<bool>(vertex,0));
    int n,v;
for(int i=0;i<edge;i++){
    cin>>n>>v;
    adjamat[v][n]=1;
    adjamat[n][v]=1;

}for(int i=0;i<vertex;i++){
    for(int j=0;j<vertex;j++){
        cout<<adjamat[i][j]<<" ";
        }    cout<<endl;
    
}
//for weighted graph
// the changes we need in grapy implimentation
//  int n,v,wighted;
// for(int i=0;i<edge;i++){
//     cin>>n>>v;
//     adjamat[v][n]=1;
//     adjamat[n][v]=1;


}