#include<iostream>
#include<vector>
using namespace std;

template<class T>
class Node{
    public:
    T data;
    Node* next;
    Node(T val){
        data = val;
        next = NULL;
    }
};

template<class T>
class Stack{
    Node<T>* head;
    public:
    Stack(){
        head = NULL;
    }

    void push(T val){
        Node<T>* newNode = new Node<T>(val);
        if(head==NULL){
            head = newNode;
            return;
        }

        //push_front
        newNode->next = head;
        head = newNode;
        return;
    }

    void pop(){
        if(head==NULL){
            //list is empty
            cout<<"stack is empty!!";
            return;
        }
        Node<T>* delNode = head;
        head = head->next;
        delete delNode;
        return;
    }

    int top(){
        if(head==NULL){
            //list is empty
            cout<<"stack is empty!!";
            return 0;
        }

        return head->data;
    }

    bool isempty(){
        if(head!=NULL){
            return false;
        }
        return true;
    }

    void print(){
        Node<T>* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        return;
    }

};

int main(){
    Stack<int> s;
    s.push(1);
    s.push(0);
    s.push(2);
    s.print();
    return 0;
}