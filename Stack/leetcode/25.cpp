//validate stack sequences -> leetcode #946

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

bool isValid(vector<int> pushed,vector<int> popped){
    int m = pushed.size();
    stack<int> st;

    int i=0 , j=0;
    while(i<m && j<m){
        st.push(pushed[i]);

        while(!st.empty() && j<m && st.top()==popped[j]){
            st.pop();
            j++;
        }

        i++;
    }

    return st.empty();
}

int main(){
    vector<int> pushed = {1,2,3,4,5};
    vector<int> popped = {4,5,3,2,1};
    cout<<isValid(pushed,popped)<<endl;
    return 0;
}
