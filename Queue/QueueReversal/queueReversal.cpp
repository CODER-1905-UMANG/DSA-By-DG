//Queue Reversal !!

#include<iostream>
#include<queue>
#include<stack>
#include<deque>

using namespace std;

//method 1 -> using stack
void reverse1(queue<int> &q){
    stack<int> st;
    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }

    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }
}


//method 2 -> using recursion
void reverse2(queue<int> &q){
    if(q.empty()) return; //base case

    int front = q.front();
    q.pop();

    reverse2(q); //recursive call

    q.push(front);
}

//method 3 -> using deque
void reverse3(queue<int> &q){
    deque<int> dq;
    
    //step 1 => queue->deque!!
    while(!q.empty()){
        dq.push_front(q.front());
        q.pop();
    }

    //step 2 => deque -> queue !!
    while(!dq.empty()){
        q.push(dq.front());
        dq.pop_front();
    }
}


//method if we have to reverse only first k elements of queue !!
void firstKreverse(queue<int> &q,int k){
    stack<int> st;
    
    //step 1
    for(int i=0;i<k;i++){  //inserting first k elements of queue into stack
        st.push(q.front());
        q.pop();
    }

    //step 2
    //putting reversed element from stack to queue
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }

    //step 3
    //now inserting rem elements at the back of queue
    int rem = q.size() - k;
    for(int i=0;i<rem;i++){
        q.push(q.front());
        q.pop();
    }

}


int main(){
    queue<int> q;
    for(int i=1;i<=10;i++){
        q.push(i);
    }

    //reverse function
    // reverse1(q);


    //reverse function call
    // reverse2(q);

    // reverse function call
    reverse3(q);

    //reverse function to reverse only 5 elements of queue!!
    // firstKreverse(q,5);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;

    return 0;
}