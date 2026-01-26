#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> brute(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>=arr[j]){
                ans[i] = arr[j];
                break;
            }
        }
    }
    return ans;
}

vector<int> optimal(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        int currEle = arr[i];
        while(!st.empty() && currEle<=st.top()){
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
    vector<int> arr = {7,9,12,10,14,8,3,6,9};
    vector<int> ans = brute(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    vector<int> ans2 = optimal(arr);
    for(int i=0;i<ans2.size();i++){
        cout<<ans2[i]<<" ";
    }
    cout<<endl;
    return 0;
}