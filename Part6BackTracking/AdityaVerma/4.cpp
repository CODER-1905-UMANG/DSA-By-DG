//N Digit numbers with digits in increasing number !! 

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<string>& ans,string& curr,int n,int last){
    if(curr.size()==n){
        ans.push_back(curr);
        return;
    }

    for(int i=last+1;i<=9;i++){

        //do
        curr.push_back(i+'0');

        //explore
        solve(ans,curr,n,i);

        //undo
        curr.pop_back();
    }
}
vector<string> method1(int n){
    vector<string> ans;
    string curr = "";
    solve(ans,curr,n,0);
    return ans;
}

int main(){
    vector<string> ans = method1(2);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    return 0;
}