//circular Queue Reversal !!

#include<iostream>
#include<stack>

using namespace std;

class CircularQueue{
    int *arr;
    int front , rear;
    int capacity;

    public:
    CircularQueue(int size){
        capacity = size;
        arr = new int[capacity];
        front = rear = -1;
    }

    bool isEmpty(){
        return front==-1;
    }

    bool isFull(){
        return (front == (rear+1)%capacity);
    }

    void enqueue(int x){
        if(isFull()) return;
        if(front==-1){
            front = rear = 0;
        }else{
            rear = (rear+1)%capacity;
        }

        arr[rear] = x;
    }

    void dequeue(){
        if(isEmpty()) return;
        if(front==rear){
            front = rear = 0;
        }else{
            front = (front+1)%capacity;
        }
    }

    int getFront(){
        if(isEmpty()) return -1;
        return arr[front];
    }

    void display(){
        if(isEmpty()) return;
        int i = front;
        while(true){
            cout<<arr[i]<<" ";
            if(i==rear) break;
            i = (i+1)%capacity;
        }
        cout<<endl;
    }

    void reverse(){
        if(isEmpty()) return;

        //step 1 => CQ -> STACK
        stack<int> st;
        int i = front;
        while(true){
            st.push(arr[i]);
            if(i==rear) break;
            i = (i+1)%capacity;
        }

        //step 2 -> STACK -> CQ
        i = front;
        while(!st.empty()){
            arr[i] = st.top();
            st.pop();
            if(i==rear) break;
            i = (i+1)%capacity;
        }

    }
};

int main(){
    CircularQueue CQ(4);
    cout<<CQ.isEmpty()<<endl;
    cout<<CQ.isFull()<<endl;

    CQ.enqueue(1);
    CQ.enqueue(2);
    CQ.enqueue(3);
    CQ.enqueue(4);

    cout<<CQ.isEmpty()<<endl;
    cout<<CQ.isFull()<<endl;

    CQ.display();

    //reverse call
    CQ.reverse();

    CQ.display();
    return 0;
}