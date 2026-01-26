//implement circular queue using array

#include<iostream>

using namespace std;

class CircularQueue{
    private:
    int *arr;
    int front , rear;
    int capacity;

    public:
    CircularQueue(int size){
        capacity = size;
        front = rear = -1;
        arr = new int[size];
    }

    bool isFull(){
        return (front == (rear + 1)%capacity);
    }

    bool isEmpty(){
        return front == -1;
    }

    void enqueue(int x){
        if(isFull()){
            cout<<"Stack Overflow!!"<<endl;
            return;
        }

        if(front==-1){
            front = rear = 0;
        }else{
            rear = (rear + 1)%capacity;
        }

        arr[rear] = x;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"Stack Underflow !!"<<endl;
            return;
        }

        //jb last element hein bcha ho that is front == rear
        if(front == rear){
            front = rear = -1;
        }else{
            front = (front+1)%capacity;
        }
    }

    void peek(){
        if(isEmpty()){
            cout<<"Stack Underflow !!"<<endl;
            return;
        }

        cout<<arr[front]<<endl;
    }

    void display(){
        if(isEmpty()){
            cout<<"Stack Underflow !!"<<endl;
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
    CircularQueue Q(4);
    cout<<Q.isEmpty()<<endl;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
    cout<<Q.isFull()<<endl;
    cout<<Q.isEmpty()<<endl;
    Q.display();

    Q.dequeue();
    Q.dequeue();

    Q.enqueue(5);
    Q.enqueue(6);

    Q.display();
    return 0;
}