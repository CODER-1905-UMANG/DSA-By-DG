//m coloring problem !!

#include<iostream>
#include<vector>
using namespace std;

bool isSafe(vector<vector<int>>& graph,vector<int>& color,int nodes,int currNode,int col){
    
    for(int i=0;i<nodes;i++){
        if(graph[currNode][i]==1 && color[i]==col) return false;
    }
    return true;
}
bool solve(vector<vector<int>>& graph,vector<int>& color,int nodes,int colors,int currNode){
    
    if(currNode==nodes){ //base case
        return true;
    }

    for(int col=1;col<=colors;col++){

        if(isSafe(graph,color,nodes,currNode,col)){
            //assign color to the currentNode !!
            color[currNode] = col;

            //call to next node 
            if(solve(graph,color,nodes,colors,currNode+1)){
                return true;
            }

            //backtrack
            color[currNode] = 0;
        }
    }
}

bool graphColoring(int nodes, vector<vector<int>> &edges, int colors){

    vector<vector<int>> graph(nodes,vector<int>(nodes,0));
    for(auto &e:edges){
        int u = e[0];
        int v = e[1];

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    vector<int> color(nodes,0);

    return solve(graph,color,nodes,colors,0);
}

int main(){
    vector<vector<int>> edges = {{0,1},{1,3},{2,3},{3,0},{0,2}};
    cout<<graphColoring(4,edges,3)<<endl;
    return 0;
}