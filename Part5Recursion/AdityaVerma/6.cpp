//reverse a stack 

#include<iostream>
#include<stack>
#include<queue>
using namespace std;

//method 1 -> using recusrion!!
void insertBottom(stack<int>& st,int x){
    if(st.empty()){
        st.push(x);
        return;
    }

    int temp = st.top();
    st.pop();
    insertBottom(st,x);
    st.push(temp);
}
void method1(stack<int>& st){
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();
    method1(st);
    
    //insertAtBottom
    insertBottom(st,temp);
}


//method 2 -> using queue!!
void method2(stack<int>& st){
    queue<int> q;

    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }

    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }
}

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    method2(st);

    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    return 0;
}