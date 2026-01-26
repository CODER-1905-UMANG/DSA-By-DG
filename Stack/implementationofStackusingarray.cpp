//implementation of stack using array !!   
//humne fixed size of array se solve kiya h 
//dynamic se krna h toh mtlb using vector

#include<iostream>

using namespace std;

class MyStack{
    int *arr;
    int topIdx;
    int capacity;

    public:
    MyStack(int n){
        arr = new int[n];
        topIdx = -1;
        capacity = n;
    }

    bool isFull(){
        return topIdx == capacity - 1;
    }

    bool isempty(){
        return topIdx == -1;
    }

    void push(int x){
        if(isFull()) return;
        arr[++topIdx] = x;
    } 

    void pop(){
        if(isempty()) return;
        topIdx--;
    }

    int top(){
        if(isempty()){
            return -1;
        }
        return arr[topIdx];
    }

};

int main(){
    MyStack st(5);
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    cout<<st.top()<<endl;
    st.pop();
    cout<<st.isFull()<<endl;
    while(!st.isempty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
    cout<<st.isempty();
    return 0;
}