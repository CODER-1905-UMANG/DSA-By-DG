//maximal rectangle -> leetcode #85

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

int maximalRectangle(vector<vector<string>> &mat){
    int m = mat.size();
    int n = mat[0].size();

    vector<int> heights(n);

    for(int i=0;i<n;i++){
        heights[i] = mat[0][i]=="1" ? 1 : 0;
    }

    int maxArea = largestRectangle(heights);

    for(int row=1;row<m;row++){
        for(int col=0;col<n;col++){
            if(mat[row][col]=="0"){
                heights[col] = 0;
            }else{
                heights[col] += 1;
            }
        }

        maxArea = max(maxArea,largestRectangle(heights));
    }

    return maxArea;
}

int main(){
    vector<vector<string>> mat = {{"1","0","1","0","0"},{"1","0","1","1","1"},{"1","1","1","1","1"},{"1","0","0","1","0"}};
    cout<<maximalRectangle(mat);
    return 0;
}