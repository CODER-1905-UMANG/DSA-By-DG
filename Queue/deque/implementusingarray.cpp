//implement deque using array  -> leetcode 641

#include<iostream>

using namespace std;

class Deque{
    private:
    int *arr;
    int front,rear;
    int capacity;

    public:
    
    Deque(int size){
        capacity = size;
        front = rear = -1;
        arr = new int[size];
    }

    bool isEmpty(){
        return front==-1;
    }

    bool isFull(){
        return ((front==0 && rear==capacity-1) || front==rear+1);
    }

    void insertFront(int x){
        if(isFull()){
            cout<<"Queue is Full !!"<<endl;
            return;
        }

        if(front==-1){
            front = rear = 0;
        }else if(front==0){
            front = capacity - 1;
        }else{
            front--;
        }
        arr[front] = x;
    }

    void insertRear(int x){
        if(isFull()){
            cout<<"Queue is Full !!"<<endl;
            return;
        }
        if(rear == -1){
            front = rear = 0;
        }else if(rear == capacity-1){
            rear = 0;
        }else{
            rear++;
        }

        arr[rear] = x;
    }

    void deleteFront(){
        if(isEmpty()){
            cout<<"Deque is empty !!"<<endl;
            return;
        }

        if(front==rear){
            front = rear = -1;
        }else if(front == capacity-1){
            front = 0;
        }else{
            front++;
        }
    }

    void deleteRear(){
        if(isEmpty()){
            cout<<"Deque is empty !!"<<endl;
            return;
        }

        if(front == rear){
            front = rear = -1;
        }else if(rear == 0){
            rear = capacity - 1;
        }else{
            rear--;
        }
    }

    void display(){
        if(isEmpty()){
            cout<<"Deque is empty !!"<<endl;
            return;
        }

        int i = front;
        while(true){
            cout<<arr[i]<<" ";
            if(i==rear) break;
            i = (i+1)%capacity;
        }

        cout<<endl;
    }
};

int main(){
    Deque Dq(5);
    cout<<Dq.isEmpty()<<endl;
    cout<<Dq.isFull()<<endl;

    Dq.insertFront(1);
    Dq.insertFront(0);
    Dq.insertRear(2);
    Dq.insertRear(3);
    Dq.insertRear(4);

    Dq.display();
    return 0;
}