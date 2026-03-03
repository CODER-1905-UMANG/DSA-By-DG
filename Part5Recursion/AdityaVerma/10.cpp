//subset II  -> leetcode 90

#include<iostream>
#include<vector>
#include<set>
using namespace std;

void method2(string input,int idx,int n,vector<string>& ans,string& output){
    if(idx==n){   //base condition
        ans.push_back(output);
        return;
    }

    //include
    output.push_back(input[idx]);
    method2(input,idx+1,n,ans,output);

    
    output.pop_back();
    
    //check out duplicates !!
    int i = idx+1;
    while(i<n && input[i]==input[i-1]){
        i++;
    }

    //exclude
    method2(input,i,n,ans,output);
}

void method1(string input,int idx,int n,set<string>& ans,string& output){

    //base condition
    if(idx == n){
        ans.insert(output);
        return;
    }

    //exclude
    method1(input,idx+1,n,ans,output);

    //include
    output += input[idx];
    method1(input,idx+1,n,ans,output);
    output.pop_back();
}

int main(){
    string s = "aabc";
    string output = "";
    vector<string> ans;
    //set<string> ans;
    method2(s,0,s.length(),ans,output);

    // for(int i=0;i<ans.size();i++){
    //     for(int j=0;j<ans[i].size();j++){
    //         cout<<ans[i][j];
    //     }
    //     cout<<endl;
    // }

    for(auto &x:ans){
        cout<<x<<endl;
    }

    return 0;
}