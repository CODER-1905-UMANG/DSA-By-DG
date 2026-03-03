//rat in maze problem !!

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> using extra visited matrix !!
void findPath(vector<vector<int>>& mat,vector<vector<bool>>& vis,int row,int col,string path){
    int n = mat.size();

    if(row==-1 || col==-1 || row>=n || col>=n || mat[row][col]==0 || vis[row][col]){
        return;
    }

    if(row==n-1 && col==n-1){
        cout<<path<<endl;
        return;
    }

    vis[row][col] = true;

    //call for down
    findPath(mat,vis,row+1,col,path+'D');

    //call for up
    findPath(mat,vis,row-1,col,path+'U');

    //call for left
    findPath(mat,vis,row,col-1,path+'L');

    //call for right
    findPath(mat,vis,row,col+1,path+'R');

    vis[row][col] = false;
}

//method 2 -> without using any visited matrix!!
void method2(vector<vector<int>>& mat,int row,int col,string path){
    int n = mat.size();

    if(row==-1 || col==-1 || row>=n || col>=n || mat[row][col]==0 || mat[row][col]==-1){
        return;
    }

    if(row==n-1 && col==n-1){
        cout<<path<<endl;
        return;
    }

    mat[row][col] = -1;

    //call for down
    method2(mat,row+1,col,path+'D');

    //call for up
    method2(mat,row-1,col,path+'U');

    //call for left
    method2(mat,row,col-1,path+'L');

    //call for right
    method2(mat,row,col+1,path+'R');

    mat[row][col] = 1;
}
int main(){
    vector<vector<int>> mat = {{1, 0, 0, 0},{1, 1, 0, 1},{1, 1, 0, 0},{0, 1, 1, 1}};
    int n = mat.size();
    vector<vector<bool>> visited(n,vector<bool>(n,false));
    string path = "";
    //findPath(mat,visited,0,0,path);
    method2(mat,0,0,path);
    
    return 0;
}