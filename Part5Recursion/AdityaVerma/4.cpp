//sort a stack

#include<iostream>
#include<queue>
#include<stack>
using namespace std;

//method 1 using recursion -> no extra DS use !!
void insert(stack<int>& st,int x){
    int n = st.size();
    if(n==0 || st.top()<=x){
        st.push(x);
        return;
    }

    int temp = st.top();
    st.pop();
    insert(st,x);
    st.push(temp);
}
void method1(stack<int>& st){
    int n = st.size();
    if(n==1 || n==0){
        return;
    }

    int temp = st.top();
    st.pop();
    method1(st);
    insert(st,temp);
}

//using extra stack
void method2(stack<int>& st){
    stack<int> temp;

    while(!st.empty()){
        int curr = st.top();
        st.pop();
        while(!temp.empty() && curr > temp.top()){
            st.push(temp.top());
            temp.pop();
        }

        temp.push(curr);
    }
    

    while(!temp.empty()){
        st.push(temp.top());
        temp.pop();
    }
}

//using priority_queue!!
void method3(stack<int>& st){
    priority_queue<int,vector<int>,greater<int>> pq;

    while(!st.empty()){
        pq.push(st.top());
        st.pop();
    }

    while(!pq.empty()){
        st.push(pq.top());
        pq.pop();
    }
}

int main(){
    stack<int> st;
    st.push(4);
    st.push(5);
    st.push(3);
    st.push(7);
    st.push(1);

    method3(st);

    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;

    return 0;
}