//construct the lexographically largest valid sequence !! #leetcode 1718

#include<iostream>
#include<vector>
using namespace std;


//method 1
//backtracking + greedy
bool solve1(vector<int>& res,vector<bool>& used,int n,int idx){

    //base case
    if(idx>=res.size()){
        return true;
    }

    if(res[idx]!=0){
        return solve1(res,used,n,idx+1);
    }

    for(int num=n;num>=1;num--){
        if(used[num]) continue;


        if(num==1){
            res[idx] = num;
            used[num] = true;
            if(solve1(res,used,n,idx+1)) return true;
            res[idx] = 0;
            used[num] = false;
        }else{
            int j = num + idx;
            if(j<res.size() && res[j]==0){
                res[idx] = res[j] = num;
                used[num] = true;
                if(solve1(res,used,n,idx+1)) return true;
                res[idx] = res[j] = 0;
                used[num] = false;
            }
        }
    }

    return false;
}
vector<int> method1(int n){
    vector<int> res((2*n-1),0);
    vector<bool> used(n+1,false);
    solve1(res,used,n,0);
    return res;
}

int main(){
    vector<int> ans = method1(5);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}