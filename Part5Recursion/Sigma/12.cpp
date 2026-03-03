// For a given integer array of size N. You have to find all the occurrences(indices) of a given element(Key) and print them
// Use are cursive functiontosolvethisproblem

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>& arr,vector<int>& ans,int key,int idx){
    if(idx==arr.size()){
        return;
    }

    if(arr[idx]==key){
        ans.push_back(idx);
    }

    solve(arr,ans,key,idx+1);
}
vector<int> allOcurrences(vector<int>& arr,int key){
    vector<int> ans;
    solve(arr,ans,key,0);
    return ans;
}

int main(){
    vector<int> arr = {3,2,4,5,6,2,7,2,2};
    int key = 2;
    vector<int> ans = allOcurrences(arr,key);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}