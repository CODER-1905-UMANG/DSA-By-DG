//sum of subarray maximums ->follow up ques of previous one

#include<iostream> 
#include<vector>
#include<stack>
using namespace std;

vector<int> getNLL(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]<=arr[i]){
            st.pop();
        }

        ans[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    return ans;
}

vector<int> getNLR(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);

    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]<arr[i]){
            st.pop();
        }

        ans[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    return ans;
}

long long sumOfMax(vector<int>& arr){
    int n = arr.size();
    const int M = 1e9 + 7;
    vector<int> NLL = getNLL(arr);
    vector<int> NLR = getNLR(arr);

    long long sum = 0;
    for(int i=0;i<n;i++){
        long long left = i - NLL[i];
        long long right = NLR[i] - i;

        long long totalWays = left*right;

        sum = (sum + arr[i]*totalWays)%M;
    }

    return sum;
}

int main(){
    vector<int> arr = {3,1,2,4};
    cout<<sumOfMax(arr)<<endl;
    return 0;
}