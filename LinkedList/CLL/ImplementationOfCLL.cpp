//Basics of CLL
//1.insert/delete at head
//2.insert/delete at tail
//3.print a CLL
//4. INSERT/DELETE At specific pos 
//5. search element in CLL
//6. DETECTING loop
//7. reversing cll
//8. cll to ll

#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class CLL{
    public:
    Node* head;
    Node* tail;
    CLL(){
        head = tail = NULL;
    }
    void insertAthead(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
            tail->next = head;
        }else{
            newNode->next = head;
            head = newNode;
            tail->next = head;
        }
    }
    void insertAtTail(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
            tail->next = head;
        }else{
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }
    void insertAtPos(int val,int pos){
        if(head==NULL){  //empty cll m insert
            Node* newNode = new Node(val);
            head = tail = newNode;
            tail->next = head;
            return;
        }
        if(pos==1){  //insert krenge front m
            insertAthead(val);
            return;
        }
        Node* temp = head;
        int cnt = 1;
        while(cnt<pos-1 && temp->next!=head){
            temp = temp->next;
            cnt++;
        }
        if(temp->next == head){ //insert at back
            insertAtTail(val);
            return;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void deleteAtHead(){
        if(head==NULL){ //koi bhi node nhe h CLL m empty CLL H 
            cout<<"EMPTY LINKED LIST !!"<<endl;
            return;
        }
        if(head==tail){
            //mtlb ek node hein present h
            delete head;
            head=tail=NULL;
            return;
        }
        Node* toDel = head;
        head = head->next;
        tail->next = head;
        toDel->next = NULL;
        delete toDel;
    }
    void deleteAtTail(){
        if(head==NULL){ //koi bhi node nhe h CLL m empty CLL H 
            cout<<"EMPTY LINKED LIST !!"<<endl;
            return;
        }
        if(head==tail){
            //mtlb ek node hein present h
            delete head;
            head = tail = NULL;
            return;
        }
        Node* temp = head->next;
        while(temp->next!=tail){
            temp = temp->next;
        }
        Node* toDel = tail;
        temp->next = head;
        toDel->next = NULL;
        delete toDel; 
    }
    void deleteAtPos(int pos){
        if(head==NULL){
            cout<<"EMPTY LIST"<<endl;
            return;
        }
        if(pos==1){
            deleteAtHead();
            return;
        }
        Node* temp = head;
        int cnt = 1;
        while(cnt<pos-1 && temp->next!=head){
            temp = temp->next;
            cnt++;
        }
        if(temp->next==head){  //agr temp pointing to tail
            cout<<"INVALID POS"<<endl;
            return;
        }
        
        Node* toDel = temp->next;
        if(toDel == tail){
            deleteAtTail();
            return;
        }
        temp->next = toDel->next;
        toDel->next = NULL;
        delete toDel;
    }

    void print(){
        cout<<head->data<<" -> ";
        Node* temp = head->next;
        while(temp!=head){
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<temp->data<<endl;
    }
};

int searchEle(Node* head,int ele){
    if(head==NULL){  //empty list
        return -1;
    }
    int pos = 1;
    Node* temp = head;
    do{
        if(temp->data==ele){
            return pos;
        }
        temp = temp->next;
        pos++;
    }while(temp != head);
    return -1;

}
bool isLoop(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast) return true;
    }
    return false;
}
Node* reverse(Node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;
    do{
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }while(curr!=head);

    //fixing circular ll
    head->next = prev;
    return prev;
}

int main(){
    CLL cll;
    cll.insertAthead(5);
    cll.insertAtTail(6);
    cll.insertAthead(4);
    cll.insertAthead(3);
    cll.insertAthead(2);
    cll.insertAthead(1);
    cll.print();
    // cll.deleteAtPos(3);
    // cll.print();
    cll.head = reverse(cll.head);
    cll.print();
    return 0;
}