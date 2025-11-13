//leetcode => 2965
#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;
vector<int> findMissingAndRepeatingValuesMethod1(vector<vector<int>> &grid){
    int n = grid.size();
    int repeating = 0 , missing = 0;
    unordered_set<int> seen;
    int actualSum = 0;
    int expectedSum = (n*n)*(n*n+1)/2;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            actualSum += grid[i][j];
            if(seen.find(grid[i][j])!=seen.end()){
                repeating = grid[i][j];
            }
            seen.insert(grid[i][j]);
        }
    }
    missing = expectedSum - actualSum + repeating;

    return {repeating,missing};

}

vector<int> Method2(vector<vector<int>> &grid){

    int n = grid.size() , N=n*n;
    int xorAll = 0;

    //xor krenge actual elements ka
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            xorAll ^= grid[i][j];
        }
    }
    //xor krenge expected elements ka
    for(int i=1;i<=N;i++){
        xorAll ^= i;
    }

    // xorAll = R ^ M 
    int setBit = xorAll & -xorAll;

    int bucket1 = 0 , bucket2 = 0;

    // Divide into 2 groups
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j] & setBit) bucket1 ^= grid[i][j];
            else bucket2 ^= grid[i][j];
        }
    }

    for(int i=1;i<=N;i++){
        if(i & setBit) bucket1 ^= i;
        else bucket2 ^= i;
    }

    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==bucket1){
                return {bucket1,bucket2};
            }
        }
    }
    return {bucket2,bucket1};
}
int main(){
    vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
    vector<int> ans = Method2(grid);
    cout<<ans[0]<<","<<ans[1]<<endl;
    return 0;
}