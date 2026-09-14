//Dungeon Game -> leetcode 174

#include<iostream>
#include<vector>
using namespace std;

int m , n;
int mod = 1e9 + 7;
bool canSurvive(vector<vector<int>>& dungeon,int i,int j,int mid){
    if(i>=m || j>=n){
        return false;
    }

    mid += dungeon[i][j];

    if(mid<=0){
        return false;
    }

    if(i==(m-1) && j==(n-1)){
        return true;
    }

    return canSurvive(dungeon,i+1,j,mid) || canSurvive(dungeon,i,j+1,mid);
}
int method1(vector<vector<int>>& dungeon){
    m = dungeon.size();
    n = dungeon[0].size();

    int left = 1;
    int right = 4*1e7;

    int min = 4*1e7;

    while(left<=right){
        int mid = left + (right-left)/2;

        if(canSurvive(dungeon,0,0,mid)){
            min = mid;
            right = mid-1;
        }else{
            left = mid+1;
        }
    }

    if(min<0) return -1;
    return min%mod;
}


//method 2 -> top to down approach
int solve1(vector<vector<int>>& dungeon,int i,int j,vector<vector<int>>& dp){
    if(i>=m || j>=n){
        return 1e9;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(i==m-1 && j==n-1){
        if(dungeon[i][j]>=0){
            return 1;
        }

        return abs(dungeon[i][j]) + 1;
    }

    int down = solve1(dungeon,i+1,j,dp);
    int right = solve1(dungeon,i,j+1,dp);

    int res = min(down,right) - dungeon[i][j];
    if(res<=0){
        return dp[i][j] = 1;
    }
    return dp[i][j] = res;
}
int method2(vector<vector<int>>& grid){
    vector<vector<int>> dp(m,vector<int> (n,-1));
    return solve1(grid,0,0,dp);
}


//method 3 -> bottom up approach
int method3(vector<vector<int>>& dungeon){
    vector<vector<int>> dp(m,vector<int> (n));

    for(int i=m-1;i>=0;i--){
        for(int j=n-1;j>=0;j--){
            if(i==m-1 && j==n-1){
                if(dungeon[i][j]>=0){
                    dp[i][j] = 1;
                }else{
                    dp[i][j] = abs(dungeon[i][j])+1;
                }
            }else{
                int down = i+1>=m ? 1e9 : dp[i+1][j];
                int right = j+1>=n ? 1e9 : dp[i][j+1];

                int res = min(down,right) - dungeon[i][j];
                if(res<0){
                    dp[i][j] = 1;
                }else{
                    dp[i][j] = res;
                }
            }

        }

    }

    return dp[0][0];
}
int main(){
    vector<vector<int>> dungeon = {{-2,-3,3},{-5,-10,1},{10,30,-5}};
    cout<<method1(dungeon)<<endl;
    cout<<method2(dungeon)<<endl;
    cout<<method3(dungeon)<<endl;
    return 0;
}