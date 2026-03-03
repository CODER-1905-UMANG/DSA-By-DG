//delete middle element of stack !!

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

//using recursion
void method1(stack<int>& st,int k){
    if(k==1){
        st.pop();
        return;
    }

    int temp = st.top();
    st.pop();
    method1(st,k-1);
    st.push(temp);
}


//method 2 using extra stack
void method2(stack<int>& st){
    int n = (st.size() + 1)/2;  //from bottom !!
    int idx  = st.size() - n; //from top !!

    stack<int> temp;

    for(int i=0;i<idx;i++){
        temp.push(st.top());
        st.pop();
    }

    st.pop();

    while(!temp.empty()){
        st.push(temp.top());
        temp.pop();
    }
}

//method 3 using vector !!
void method3(stack<int>& st){
    int n = (st.size() + 1)/2; //from bottom
    int idx = st.size() - n; //from top

    vector<int> arr;
    while(!st.empty()){
        arr.push_back(st.top());
        st.pop();
    }

    arr.erase(arr.begin()+idx);

    for(int i=arr.size()-1;i>=0;i--){
        st.push(arr[i]);
    }

}

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    int k = (st.size())/2+1;
    method3(st);

    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
    return 0;
}