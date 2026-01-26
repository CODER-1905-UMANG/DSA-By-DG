//implement queue using one / single stack !!

//logic y h ki jb bhi aap stack m insert kroge na toh aapko kewal insert at bottom m krna h !!


#include<iostream>
#include<stack>

using namespace std;

class Queue{
    private :
    stack<int> s1;

    void insertAtBottom(int x){
        if(s1.empty()){
            s1.push(x);
            return;
        }

        int topElement = s1.top();
        s1.pop();
        insertAtBottom(x);
        s1.push(topElement);
    }

    public:
    bool isEmpty(){
        return s1.empty();
    }

    void enqueue(int x){
        insertAtBottom(x);
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"Queue is Empty !!"<<endl;
            return;
        }

        cout<<"Element to delete : "<<s1.top()<<endl;
        s1.pop();
    }

    void peek(){
        if(isEmpty()){
            cout<<"Queue is Empty !!"<<endl;
            return;
        }

        cout<<"Peek Element : "<<s1.top()<<endl;
    }
};

int main(){

    Queue Q;
    cout<<Q.isEmpty()<<endl;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);

    Q.peek();
    Q.dequeue();
    Q.dequeue();
    Q.enqueue(4);
    Q.enqueue(5);
    cout<<Q.isEmpty()<<endl;

    Q.peek();

    return 0;
}