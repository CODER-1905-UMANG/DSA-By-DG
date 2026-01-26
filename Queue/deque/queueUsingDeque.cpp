//implement Queue using Deque !!

#include<iostream>
#include<deque>
using namespace std;
class Queue{
    private:
    deque<int> dq;

    public:

    void enqueue(int x){
        dq.push_back(x);
    }

    void dequeue(){
        if(dq.empty()){
            cout<<"Queue is Empty !!"<<endl;
            return;
        }
        dq.pop_front();
    }

    int peek(){
        if(dq.empty()){
            cout<<"Queue is Empty !!"<<endl;
            return -1;
        }
        return dq.front();
    }
};



int main(){
    Queue Qu;
    Qu.enqueue(1);
    Qu.enqueue(2);
    Qu.enqueue(3);
    cout<<Qu.peek()<<endl;
    Qu.dequeue();
    cout<<Qu.peek()<<endl;
    return 0;
}