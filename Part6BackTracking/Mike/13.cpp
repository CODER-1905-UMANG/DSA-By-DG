//combination sum III

//ques kya hain ??
//aapko n ur k given hoga , tereko nikalna hain all combination of size k , jinka sum n ho !!  condition hain ke ek no kewal ek hein bar use ho skata hain

#include<iostream>
#include<vector>
using namespace std;

void solve1(int n,int k,vector<vector<int>>& ans,vector<int>& temp,int start){

    //base case
    if(temp.size()==k && n==0){
        ans.push_back(temp);
        return;
    }

    if(n<0 || temp.size()>k){
        return;
    }

    for(int i=start;i<=9;i++){
        temp.push_back(i);
        solve1(n-i,k,ans,temp,i+1);
        temp.pop_back();
    }
}
vector<vector<int>> method1(int n,int k){
    vector<vector<int>> ans;
    vector<int> temp;
    solve1(n,k,ans,temp,1);
    return ans;
}

int main(){
    int n = 9 , k = 3;
    vector<vector<int>> ans = method1(n,k);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}