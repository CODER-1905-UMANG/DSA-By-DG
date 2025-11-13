#include<iostream>
#include<vector>

using namespace std;
void swap(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}
void rotateMatrix(vector<vector<int>> &matrix){
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[i].size();j++){
            if(i<j){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
    }
    for(int i=0;i<matrix.size();i++){
        int start = 0 , end = matrix[i].size()-1;
        while(start<end){
            swap(matrix[i][start],matrix[i][end]);
            start++,end--;
        }
    }
}
int main(){
    vector<vector<int>> matrix = {{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}};
    rotateMatrix(matrix);
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[i].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}