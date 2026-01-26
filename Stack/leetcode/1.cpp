//leetcode 739 -> daily temperatures 
//problem based on monotonic stack

//apko ek vector of temp given hoga apko each particular day ka answer[i] nikalna h 
// answer[i] -> ?? -> is the no of days you have to wait after a ith day to get a warmer day ??

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> bruteForce(vector<int> temp){
    int n = temp.size();
    vector<int> ans(n,0);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(temp[i]<temp[j]){
                ans[i] = j-i;
                break;
            }
        }
    }
    return ans;
}

vector<int> dailyTemp(vector<int> temp){
    int n = temp.size();
    vector<int> ans(n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        int currTemp = temp[i];
        while(!st.empty() && currTemp>=temp[st.top()]){
            st.pop();
        }
        if(st.empty()){
            ans[i] = 0;
        }else{
            ans[i] = st.top() - i;
        }

        st.push(i);
    }

    return ans;
}

int main(){
    vector<int> temp = {73,74,75,71,69,72,76,73};
    vector<int> ans = dailyTemp(temp);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    vector<int> ans2 = bruteForce(temp);
    for(int i=0;i<ans2.size();i++){
        cout<<ans2[i]<<" ";
    }
    cout<<endl;
    return 0;
}