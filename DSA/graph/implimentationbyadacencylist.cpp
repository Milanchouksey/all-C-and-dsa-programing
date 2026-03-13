#include<iostream>
#include<vector>
using namespace std;
int main(){
    //for undirectional(no weight)
    int vertex,edge;
    cin>>vertex>>edge;
    vector<int >adjlist[5];
    int n,v;
    for(int i=0;i<edge;i++){
        cin>>n>>v;
        adjlist[n].push_back(v);
        adjlist[v].push_back(n);
    }
    for(int i=0;i<vertex;i++)
{
    cout<<i<<"->";
    for(int j=0;j<adjlist[i].size();j++){
   cout<<adjlist[i][j]<<" ";
    }
    cout<<endl;

}
//for weight
// int vertex,edge;
//     cin>>vertex>>edge;
//     vector<pair<int,int>>adjlist[vertex];
//     int n,v,weight;
//     for(int i=0;i<edge;i++){
//         cin>>n>>v;
//         adjlist[n].push_back(make_pair(v,weight));
//         adjlist[v].push_back(make_pair(n,weight));
//     }
//     for(int i=0;i<vertex;i++)
// {
//     cout<<i<<"->";
//     for(int j=0;j<adjlist[i].size();j++){
//    cout<<adjlist[i][j].first<<" "<<adjalist[i][j].second;
//     }
//     cout<<endl;

// }

}