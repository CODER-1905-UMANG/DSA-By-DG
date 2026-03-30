//Fair Distribution of Cookies !! leetcode 2305

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

void solve(vector<int>& children,vector<int>& cookies,int &res,int idx){

    //base case
    if(idx==cookies.size()){

        int mxx = 0;
        for(int &x:children){
            mxx = max(x,mxx);
        }

        res = min(res,mxx);

        return;
    }

    int cookie = cookies[idx];
    for(int i=0;i<children.size();i++){
        children[i] += cookie; //take it
        solve(children,cookies,res,idx+1); //explore it
        children[i] -= cookie; //undo it
    }
}
int distributeCookies(vector<int>& cookies,int k){
    
    int res = INT_MAX;
    vector<int> children(k,0);

    solve(children,cookies,res,0);
    return res;
}

int main(){
    vector<int> cookies = {8,15,10,20,8};
    int k = 2;
    cout<<distributeCookies(cookies,k)<<endl;
    return 0;
}