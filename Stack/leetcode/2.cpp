//leetcode 496 -> next greater element I

#include<iostream>
#include<vector>
#include<stack>
#include<unordered_map>

using namespace std;

vector<int> nextGreater(vector<int> num1,vector<int> num2){
    int n = num2.size();
    unordered_map<int,int> mpp;
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        int curr = num2[i];
        while(!st.empty() && curr>=st.top()){
            st.pop();
        }
        mpp[curr] = st.empty() ? -1 : st.top();
        st.push(curr);
    }
    vector<int> ans;
    for(int num:num1){
        ans.push_back(mpp[num]);
    }
    return ans;
}

int main(){
    vector<int> num1 = {4,1,2};
    vector<int> num2 = {1,3,4,2};
    vector<int> ans = nextGreater(num1,num2);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}