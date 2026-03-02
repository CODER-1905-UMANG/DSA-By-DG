//leetcode -> #225  -> design stack using two queues

#include<iostream>
#include<queue>

using namespace std;

//using two queues
//method 1 -> push->o(n) , pop&top -> o(1)
class Stack{
    queue<int> q1;
    queue<int> q2;

    public:

    void push(int val){
        //q1->q2
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(val);

        //q2->q1
        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }

    int top(){
        return q1.front();
    }

    int pop(){
        int top = q1.front();
        q1.pop();
        return top;
    }

    bool isempty(){
        return q1.empty();
    }
};


//using only 1 queue
class St{
    queue<int> q;
    public:

    void push(int val){
        q.push(val);
        for(int i=0;i<q.size()-1;i++){
            q.push(q.front());
            q.pop();
        }
    }

    int pop(){
        int top = q.front();
        q.pop();
        return top;
    }

    int top(){
        return q.front();
    }

    bool isempty(){
        return q.empty();
    }
};

int main(){
    Stack s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    cout<<s1.top()<<endl;

    while(!s1.isempty()){
        cout<<s1.pop()<<endl;
    }

    St s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.top()<<endl;
    while(!s.isempty()){
        cout<<s.pop()<<endl;
    }
    return 0;
}