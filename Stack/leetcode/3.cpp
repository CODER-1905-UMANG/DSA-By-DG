//leetcode 503 -> next Greater element II

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

vector<int> nextGreater(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);
    stack<int> st;
    for(int i=2*n-1;i>=0;i--){
        int curr = arr[i%n];
        while(!st.empty() && curr>=st.top()){
            st.pop();
        }
        ans[i%n] = st.empty() ? -1 : st.top();
        st.push(curr);
    }
    return ans;
}
int main(){
    vector<int> arr = {1,2,3,4,3};
    vector<int> ans = nextGreater(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}