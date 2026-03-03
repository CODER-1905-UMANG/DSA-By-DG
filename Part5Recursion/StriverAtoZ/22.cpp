//expressions add operations -> leetcode 282 

#include<iostream>
#include<vector>
using namespace std;

void solve(string num,int target,vector<string>& ans,string path,long long currValue,long long prevNumber,int idx){
    if(idx==num.length()){
        if(currValue==target){
            ans.push_back(path);
            return;
        }
    }

    for(int i=idx;i<num.length();i++){

        if(i>idx && num[idx]=='0'){
            break;
        }

        string part = num.substr(idx,i-idx+1);
        long long number = stoll(part);

        if(idx==0){
            solve(num,target,ans,part,number,number,i+1);
        }else{
            //+
            solve(num,target,ans,path+"+"+part,currValue+number,number,i+1);

            //-
            solve(num,target,ans,path+"-"+part,currValue-number,-number,i+1);

            //*
            solve(num,target,ans,path+"*"+part,currValue-prevNumber + prevNumber*number,prevNumber*number,i+1);
        }
    }
}

vector<string> addOperations(string num,int target){
    vector<string> ans;
    string path = "";
    solve(num,target,ans,path,0,0,0);
    return ans;
}

int main(){
    string num = "123";
    int target = 6;
    vector<string> res = addOperations(num,target);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}