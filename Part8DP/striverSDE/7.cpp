//Evaluate Expression to True Boolean Parenthesis

#include<iostream>
#include<vector>
using namespace std;

int solve(string& s,int i,int j,bool isTrue,vector<vector<vector<int>>>& dp){
    if(i>j){
        return 0;
    }

    if(i==j){
        if(isTrue){
            return s[i]=='T';
        }

        return s[i]=='F';
    }

    if(dp[i][j][isTrue]!=-1){
        return dp[i][j][isTrue];
    }

    int totalWays = 0;
    for(int k=i+1;k<=j-1;k+=2){

        int leftT = solve(s,i,k-1,true,dp);
        int leftF = solve(s,i,k-1,false,dp);
        int rightT = solve(s,k+1,j,true,dp);
        int rightF = solve(s,k+1,j,false,dp);

        if(s[k]=='&'){
            totalWays += isTrue==true ? leftT*rightT : (leftF*rightT + leftT*rightF + leftF*rightF);
        }

        else if(s[k]=='|'){
            totalWays += isTrue==true ? (leftT*rightF + leftF*rightT + leftT*rightT) : leftF*rightF; 
        }

        else{
            totalWays += isTrue==true ? (leftT*rightF + leftF*rightT) : (leftT*rightT + leftF*rightF);
        }
    }

    return dp[i][j][isTrue] = totalWays;
}
int method1(string s){
    int n = s.length();

    //3d vector
    vector<vector<vector<int>>> dp(n,vector<vector<int>> (n,vector<int> (2,-1)));

    return solve(s,0,n-1,true,dp);
}

int main(){
    string s = "T^F|F";
    cout<<method1(s)<<endl;

    return 0;
}