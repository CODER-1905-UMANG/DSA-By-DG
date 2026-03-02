//largets rectangle in histogram -> leetcode #84
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> NSL(vector<int> &heights){
    int n = heights.size();
    vector<int> prevSmaller(n);
    stack<int> st;
    for(int i=0;i<n;i++){
        int curr = heights[i];
        while(!st.empty() && curr<=heights[st.top()]){
            st.pop();
        }
        if(st.empty()){
            prevSmaller[i] = -1;
        }else{
            prevSmaller[i] = st.top();
        }
        st.push(i);
    }
    return prevSmaller;
}
vector<int> NSR(vector<int> &heights){
    int n = heights.size();
    vector<int> nextSmaller(n);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        int curr = heights[i];
        while(!st.empty() && curr<=heights[st.top()]){
            st.pop();
        }
        if(st.empty()){
            nextSmaller[i] = n;
        }else{
            nextSmaller[i] = st.top();
        }
        st.push(i);
    }
    return nextSmaller;
}

int largestRectangle(vector<int> &heights){
    vector<int> nextSmaller = NSR(heights);
    vector<int> prevSmaller = NSL(heights);
    int area = 0;
    for(int i=0;i<heights.size();i++){
        area = max(area,heights[i]*(nextSmaller[i]-prevSmaller[i]-1));
    }
    return area;
}
int main(){
    vector<int> heights = {2,1,5,6,2,3};
    cout<< largestRectangle(heights);
    return 0;
}