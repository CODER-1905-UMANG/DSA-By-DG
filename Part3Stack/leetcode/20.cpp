//check is ll is palindrome ur not : leetcode -> 234


#include<iostream>
#include<vector>
#include<stack>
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

class LL{
    public:
    Node* head;
    LL(){
        head = NULL;
    }

    //insert at end
    void insert(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = newNode;
            return;
        }
        Node* temp = head;
        while(temp->next != NULL ){
            temp = temp->next;
        }
        temp->next = newNode;

    }
    //insert at front
};

Node* reverse(Node* head){
    if(head==NULL || head->next==NULL) return head;
    Node* temp = head;
    Node* prev = NULL;
    
    while(temp!=NULL){
        Node* next = temp->next;
        temp->next = prev;
        prev = temp;
        temp = next;
    }

    return prev;
}

void print(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}


//using LL logic only
// bool checkPalindrome(Node* head){
//     if(head==NULL || head->next == NULL){
//         return true;
//     }

//     Node* slow = head;
//     Node* fast = head;
//     while(fast!=NULL && fast->next!=NULL){
//         fast = fast->next->next;
//         slow = slow->next;
//     }

//     //slow -> pointing to middle

//     Node* newHead = reverse(slow);

//     Node* temp1 = head;
//     Node* temp2 = newHead;
//     while(temp2!=NULL){
//         if(temp1->data != temp2->data){
//             return false;
//         }
//         temp1 = temp1->next;
//         temp2 = temp2->next;
//     }
//     return true;
// }


//using stack
bool isplaindrome(Node* head){
    if(head==NULL || head->next==NULL){
        return true;
    }

    stack<int> st;
    Node* temp = head;

    while(temp!=NULL){
        st.push(temp->data);
        temp = temp->next;
    }

    temp = head;
    while(temp!=NULL){
        int top = st.top();
        st.pop();
        if(temp->data != top) return false;
        temp = temp->next;
    }
    return true;
}



int main(){
    LL ll;
    ll.insert(1);
    ll.insert(2);
    ll.insert(2);
    ll.insert(1);

    print(ll.head);

    // cout<<checkPalindrome(ll.head)<<endl;
    cout<<isplaindrome(ll.head);
    return 0;
}