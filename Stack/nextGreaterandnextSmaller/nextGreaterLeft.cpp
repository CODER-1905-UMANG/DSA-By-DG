#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> optimal(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);
    stack<int> st;
    for(int i=0;i<n;i++){
        int curr = arr[i];
        while(!st.empty() && curr>=st.top()){
            st.pop();
        }
        if(st.empty()){
            ans[i] = -1;
        }else{
            ans[i] = st.top();
        }
        st.push(arr[i]);
    }
    return ans;
}
int main(){
    vector<int> arr = {8,6,4,7,4,9,10,8,12};
    vector<int> ans = optimal(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}