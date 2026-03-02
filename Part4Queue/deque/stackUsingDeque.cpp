//implementing Stack using Deque !!

#include<iostream>
#include<deque>
using namespace std;

class Stack{
    private:
    deque<int> dq;

    public:

    bool isEmpty(){
        return dq.empty();
    }

    void push(int x){
        dq.push_back(x);
    }

    void pop(){
        if(isEmpty()){
            cout<<"Stack is Empty!!"<<endl;
            return;
        }

        dq.pop_back();
    }

    int top(){
        if(isEmpty()){
            cout<<"Stack is Empty!!"<<endl;
            return -1;
        }

        return dq.back();
    }
};

int main(){
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);
    cout<<st.top()<<endl;
    st.pop();
    st.pop();
    cout<<st.top()<<endl;
    st.push(4);
    cout<<st.top()<<endl;
    return 0;
}