//implement Queue using LL

#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int val){
        data = val;
        next = NULL;
    }
};

class Queue{
    private:
    Node* head;
    Node* tail;

    public:
    Queue(){
        head = tail = NULL;
    }

    bool isEmpty(){
        return head==NULL;
    }

    void push(int x){
        Node* newNode = new Node(x);
        if(head==NULL){
            head = tail = newNode;
        }else{
            tail -> next = newNode;
            tail = newNode;
        }
    }

    void pop(){
        if(head == NULL){
            cout<<"Stack is Empty !!"<<endl;
            return;
        }

        Node* toDel = head;
        cout<<"Element Going to del : "<<toDel->data<<endl;
        head = head->next;
        delete toDel;

        if(head==NULL){
            tail = NULL;
        }
    }

    void peek(){
        if(head == NULL){
            cout<<"Stack is Empty !!"<<endl;
            return;
        }

        cout<<"Peak : "<<head->data<<endl;
    }

    void display(){
        if(head == NULL){
            cout<<"Stack is Empty !!"<<endl;
            return;
        }
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    Queue Q;
    cout<<Q.isEmpty()<<endl;
    Q.push(1);
    Q.push(2);
    Q.push(3);
    Q.push(4);
    Q.display();

    Q.pop();
    Q.pop();
    Q.display();

    cout<<Q.isEmpty();
    return 0;
}