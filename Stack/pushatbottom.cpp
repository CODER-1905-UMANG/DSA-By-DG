//push at bottom of stack ??

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

//solving using recursion
void push_Atbottom(stack<int> &s,int val){
    if(s.empty()){   //base case 
        s.push(val);
        return;
    }

    int top = s.top();
    s.pop();
    push_Atbottom(s,val);
    s.push(top);
}


int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

    push_Atbottom(s,0);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}