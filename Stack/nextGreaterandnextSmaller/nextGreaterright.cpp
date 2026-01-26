//next greater to the right of an element in an array ??

#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> brute(vector<int> nums){
    int n = nums.size();
    vector<int> res(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]<nums[j]){
                res[i] = nums[j];
                break;
            }
        }
    }
    return res;
}

vector<int> optimal(vector<int> nums){
    int n = nums.size();
    vector<int> res(n);
    stack<int> st;
    st.push(nums[n-1]);
    for(int idx=n-1;idx>=0;idx--){
        while(!st.empty() && nums[idx]>=st.top()){
            st.pop();
        }
        if(st.empty()){
            res[idx] = -1;
        }else{
            res[idx] = st.top();
        }
        st.push(nums[idx]);
    }
    return res;
}

int main(){
    vector<int> nums = {8,6,4,7,4,9,10,8,12};
    vector<int> ans = brute(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    vector<int> ans2 = optimal(nums);
    for(int i=0;i<ans2.size();i++){
        cout<<ans2[i]<<" ";
    }
    cout<<endl;
    return 0;
}