//Generate Binary Strings Without Consecutive 1s  -> like ques on #leetcode 3211

#include<iostream>
#include<vector>
using namespace std;

void generate(int n,string &curr,vector<string>& ans){
    if(n==curr.length()){   //base case
        ans.push_back(curr);
        return;
    }

    //place 0
    curr.push_back('0');
    generate(n,curr,ans);
    curr.pop_back();

    //place 1 if previous place has no 1
    if(curr.empty() || curr.back()!='1'){
        curr.push_back('1');
        generate(n,curr,ans);
        curr.pop_back();
    }

}

vector<string> generateBinaryStrings(int n){
    vector<string> ans;
    string curr = "";
    generate(n,curr,ans);
    return ans;
}

int main(){
    vector<string> res = generateBinaryStrings(3);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<endl;
    }
    return 0;
}