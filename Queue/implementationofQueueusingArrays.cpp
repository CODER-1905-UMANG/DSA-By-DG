//implementation of queue using array ?? -> fixed size

#include<iostream>

using namespace std;

class Queue{
    private:
    int *arr;
    int front , rear , capacity;

    public:
    Queue(int size){
        capacity = size;
        arr = new int[capacity];
        front = rear = -1;
    }

    bool isFull(){
        return (capacity - 1) == rear;
    }

    bool isEmpty(){
        return (front == -1 || front > rear);
    }

    void push(int x){
        if(isFull()){
            return;
        }
        
        if(front == -1){
            front = 0;
        }
        arr[++rear] = x;
    }

    void pop(){
        if(isEmpty()){
            return;
        }
        cout<<arr[front]<<endl;
        arr[front] = -1;
        front++;
    }

    void peek(){
        if(isEmpty()){
            cout<<"Queue underflow"<<endl;
            return;
        }

        cout<<"Front Element :"<<arr[front]<<endl;
    }

    void display(){
        if(isEmpty()){
            cout<<"Queue is Empty()"<<endl;
            return;
        }

        for(int i=front;i<=rear;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Queue q(4);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    cout<<q.isFull()<<endl;
    cout<<q.isEmpty()<<endl;
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    cout<<q.isFull()<<endl;
    cout<<q.isEmpty()<<endl;
    return 0;
}