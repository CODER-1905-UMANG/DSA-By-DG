//leetcode 132 -> Palindrome partitioning ii

#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

//method 1-> using recursion + memo
bool checkPalindrome(string s,int i,int j){
    
    while(i<=j){
        if(s[i]!=s[j]) return false;
        i++;
        j--;
    }

    return true;
}
int solve(string s,int i,int j){

    if(i>=j){
        return 0;
    }
    if(checkPalindrome(s,i,j)){
        return 0;
    }


    int min_cut = INT_MAX;
    for(int k=i;k<=j-1;k++){
        int left_cut = solve(s,i,k);
        int right_cut = solve(s,k+1,j);

        min_cut = min(min_cut,1 + left_cut + right_cut);
    }

    return min_cut;
}
int method1(string s){
    int n = s.length();

    return solve(s,0,n-1);
}


//bottom up approach
int method2(string s){
    int n = s.length();

    vector<vector<bool>> t(n,vector<bool> (n,false));

    //for lengtth = 1
    for(int i=0;i<n;i++){
        t[i][i] = true;
    }

    //for length >= 2
    for(int L=2;L<=n;L++){
        for(int i=0;i+L-1<n;i++){
            int j = i + L - 1;

            if(s[i]==s[j]){
                if(L==2){
                    t[i][j] = true;
                }else{
                    t[i][j] = t[i+1][j-1];
                }
            }
        }
    }

    vector<int> dp(n); //dp[i] -> is denoting the min cuts to make a palindrome string upto index i

    for(int i=0;i<n;i++){
        if(t[0][i]) dp[i] = 0;
        else{
            dp[i] = INT_MAX;
            for(int k=0;k<i;k++){
                if(t[k+1][i] && (1 + dp[k] < dp[i])){
                    dp[i] = 1 + dp[k];
                }
            }
        }
    }

    return dp[n-1];

}


int main(){

    string s;
    cout<<"enter the string -> ";
    cin>>s;

    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
    return 0;
}