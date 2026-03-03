//Generate Parenthesis -> leetcode 22

#include<iostream>
#include<vector>
using namespace std;

void generateParenthesis(int n,int left,int right,vector<string>& ans,string& temp){
    //base condition
    if((left+right)==2*n){
        ans.push_back(temp);
        return;
    }

    //left parenthesis
    if(left<n){
        temp.push_back('(');
        generateParenthesis(n,left+1,right,ans,temp);
        temp.pop_back();
    }

    //right parenthesis
    if(right<left){
        temp.push_back(')');
        generateParenthesis(n,left,right+1,ans,temp);
        temp.pop_back();
    }
}

int main(){
    int n = 3;
    vector<string> ans;
    string temp = "";
    generateParenthesis(n,0,0,ans,temp);

    //print
    cout<<"[";
    for(int i=0;i<ans.size();i++){
        cout<<"'";
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j];
        }
        cout<<"',";
    }
    cout<<"]";
    return 0;
}