//leetcode 277 -> the celebrity Problem !!

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int theCelebrity(vector<vector<int>>& mat){
    int n = mat.size();
    stack<int> st;

    for(int i=0;i<n;i++){
        st.push(i);
    }

    while(st.size()>1){
        int i = st.top();
        st.pop();

        int j = st.top();
        st.pop();

        if(mat[i][j]==1){
            //i can not be celebrity!!
            st.push(j);
        }else{
            st.push(i); //j can not be a celebrity!!
        }
    }

    int celeb = st.top();
    for(int i=0;i<n;i++){
        if(i!=celeb && (mat[i][celeb]==0 || mat[celeb][i]==1)){
            return -1;
        }
    }

    return celeb;
}

int main(){
    vector<vector<int>> mat = {{1, 1, 0},{0,1,0},{0,1,1}};
    cout<<theCelebrity(mat)<<endl;
    return 0;
}