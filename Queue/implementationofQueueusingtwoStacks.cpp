//implementations of Queue using 2 stacks -> a imp interview Ques  -> leetcode #232

#include<iostream>
#include<vector>
#include<stack>

using namespace std;


//method 1 -> push -> O(N) , pop & front -> O(1)
class Queue{
    stack<int> s1;
    stack<int> s2;

    public:

    void push(int val){
        //step 1 -> s1->s2
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        //step 2 -> push new element
        s1.push(val);

        //step 3 -> s2->s1
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop(){
        s1.pop();
    }

    int front(){
        return s1.top();
    }

    bool isempty(){
        return s1.empty();
    }
};

//method 2 -> push -> O(1) , pop & front -> O(N)

class Que{
    stack<int> s1;
    stack<int> s2;

    public:
    void push(int val){
        s1.push(val);
    }

    void pop(){
        //step -> s1->s2
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        //step 2 -> pop top element of s2
        s2.pop();

        //step 3 -> s2->s1;
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    int front(){
        //step -> s1->s2
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        //step 2 -> pop top element of s2
        int front = s2.top();

        //step 3 -> s2->s1;
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }

        return front;
    }

    bool isempty(){
        return s1.empty();
    }
};


//method 3 -> amortized method  push,pop & front -> all in o(1) 
class QU{
    stack<int> s1;
    stack<int> s2;

    public:
    void push(int val){
        s1.push(val);
    }

    int peek(){
        if(s2.empty()){
            //s1->s2
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
        }
        return s2.top();
    }

    int pop(){
        int top = peek();
        s2.pop();
        return top;
    }

    bool isempty(){
        return s1.empty() && s2.empty();
    }
};



int main(){
    Queue q1;
    q1.push(1);
    q1.push(2);
    q1.push(3);

    while(!q1.isempty()){
        cout<<q1.front()<<endl;
        q1.pop();
    }

    Que q2;
    q2.push(1);
    q2.push(2);
    q2.push(3);

    while(!q2.isempty()){
        cout<<q2.front()<<endl;
        q2.pop();
    }

    QU q3;
    q3.push(1);
    q3.push(2);
    q3.push(3);

    while(!q3.isempty()){
        cout<<q3.pop()<<endl;
    }
    return 0;
}