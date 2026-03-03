//print Subsets/powersets/subsequences !! -> leetcode 78

#include<iostream>
#include<vector>

using namespace std;

void printSubsets(string input,int idx,int size,vector<string>& ans,string output){

    //base condition
    if(idx==size){
        ans.push_back(output);
        return;
    }

    //exclude
    printSubsets(input,idx+1,size,ans,output);

    //include
    output += input[idx];
    printSubsets(input,idx+1,size,ans,output);
    
}

int main(){
    string s = "abc";
    int n = s.length();
    string temp = "";
    vector<string> ans;
    printSubsets(s,0,n,ans,temp);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j];
        }
        cout<<endl;
    }

    return 0;
}