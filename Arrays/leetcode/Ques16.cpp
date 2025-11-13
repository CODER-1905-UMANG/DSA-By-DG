//leetcode => 74
#include<iostream>
#include<vector>
using namespace std;

//method 1 => T.C = O(logn + logm)
bool searchinrow(vector<vector<int>> &matrix,int row, int target){
    int low = 0 , high = matrix[0].size()-1;
    while(low<=high){
        int middle = low + (high-low)/2;
        if(target==matrix[row][middle]) return true;
        else if(target>matrix[row][middle]) low = middle + 1;
        else high = middle-1;
    }
    return false;
}
bool search(vector<vector<int>> &matrix,int target){
    int n = matrix.size() , m = matrix[0].size();
    int start = 0 , end = n-1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(target>=matrix[mid][0] && target<=matrix[mid][m-1]){
            //found row
            return searchinrow(matrix,mid,target);
        }else if(target>matrix[mid][m-1]){
            start = mid+1;
        }else{
            end = mid - 1;
        }
    }
    return false;
}


//method 2 => T.C  = O(n+m)
bool method2(vector<vector<int>> &matrix, int target){
    int row = 0 , col = matrix[0].size()-1;
    while(row<matrix.size() && col>=0){
        if(target==matrix[row][col]){
            return true;
        }else if(target>matrix[row][col]) row++;
        else col--;
    }
    return false;
}



int main(){
    vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    cout<<search(matrix,13)<<endl;
    cout<<method2(matrix,13)<<endl;
    return 0;
}