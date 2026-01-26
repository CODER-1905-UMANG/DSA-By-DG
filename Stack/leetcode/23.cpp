//min stack -> LEETCODE -> #155

#include<iostream>
#include<stack>
#include<algorithm>
#include<limits.h>
using namespace std;


//method 1 -> pushing encoded val into stack -> optimal approach
class Stack{
    public:
    stack<long long> st;
    long long minVal;

    void push(int val){
        if(st.empty()){
            st.push((long long)val);
            minVal = (long long)val;
        }else{
            if(val < minVal){
                st.push((long long)2*val - minVal);
                minVal = val;
            }else{
                st.push((long long)val);
            }
        }
    }

    void pop(){
        if(st.top() < minVal){
            minVal = 2*minVal - st.top();
        }
        st.pop();
    }

    int top(){
        if(st.top() < minVal){
            return minVal;
        }
        return st.top();
    }

    int min(){
        return minVal;
    }

    bool isempty(){
        return st.empty();
    }
};

//method 2 -> pushing pair into stack
class MinStack{
    public:
    stack<pair<int,int>> st;
    void push(int val){
        if(st.empty()){
            st.push({val,val});
        }else{
            int minVal = min(st.top().second,val);
            st.push({val,minVal});
        }
    }

    void pop(){
        st.pop();
    }

    int top(){
        return st.top().first;
    }

    int getmin(){
        return st.top().second;
    }

    bool isempty(){
        return st.empty();
    }
};

int main(){
    Stack s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);

    cout<<s1.min()<<endl;
    cout<<s1.top()<<endl;

    while(!s1.isempty()){
        cout<<s1.top();
        s1.pop();
    }

    cout<<endl;

    MinStack ms;
    ms.push(1);
    ms.push(-1);
    ms.push(-3);
    ms.push(8);
    cout<<ms.top()<<endl;
    cout<<ms.getmin()<<endl;
    while(!ms.isempty()){
        cout<<ms.top()<<" ";
        ms.pop();
    }


    return 0;
}