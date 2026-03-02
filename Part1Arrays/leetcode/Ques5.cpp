//leetcode 118
#include <iostream>
#include<vector>
using namespace std;

int nCr(int x , int y){
    int ans = 1;
    for(int i=0;i<y;i++){
        ans *= x-i;
        ans /= i+1;
    }
    return ans;
}
int pascalvalue(int row,int col){
    row = row - 1 , col = col - 1;
    return nCr(row,col);
}
vector<int> generateRow(int row){
    vector<int> result;
    int ans = 1;
    result.push_back(ans);
    for(int i=1;i<row;i++){
        ans *= row - i;
        ans /= i;
        result.push_back(ans);
    }
    return result;
}

int main() {
    cout<<pascalvalue(4,3)<<endl;
    vector<vector<int>> pascalTraingle;
    for(int i=1;i<=5;i++){
        pascalTraingle.push_back(generateRow(i));
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<i+1;j++){
            cout<<pascalTraingle[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}