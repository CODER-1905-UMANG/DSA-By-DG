//how to reverse a stack using recursion??

#include<iostream>
#include<stack>
using namespace std;

void push_Atbottom(stack<int> &s,int val){
    if(s.empty()){
        s.push(val);
        return;
    }

    int top = s.top();
    s.pop();
    push_Atbottom(s,val);
    s.push(top);
}
void reverse(stack<int> &s){
    if(s.empty()) return;

    int top = s.top();
    s.pop();
    reverse(s);
    push_Atbottom(s,top);

}

void print(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
}

int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    print(s);

    reverse(s);
    print(s);
    return 0;
}