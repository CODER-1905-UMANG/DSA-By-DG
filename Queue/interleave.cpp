//interleave two queues !!

#include<iostream>
#include<queue>
#include<stack>

using namespace std;

//method 1 
//time complexity -> O(n) & space complexity -> O(n/2) !!
//can we do it without using extra queue ?? => containt on using queues !!
void method1(queue<int> &q){
    int n = q.size();
    queue<int> q1; // first queue
    for(int i=0;i<n/2;i++){
        q1.push(q.front());
        q.pop();
    }

    //q  -> become second queue

    //first queue & second queue ka use krke orginal queue m hein change krke interleave wale bnalenge !!

    while(!q1.empty()){
        //ek element first queue ka liya !!
        q.push(q1.front());
        q1.pop();

        //ek element second queue ka liya !!
        q.push(q.front());
        q.pop();
    }
}


//method 2 
//stack method !!
void method2(queue<int> &q){
    int n = q.size();
    stack<int> st;

    //first n/2 element ko stack m daldiya!!
    for(int i=0;i<n/2;i++){
        st.push(q.front());
        q.pop();
    }

    //ab dubara se stack wale daldo queue m !!
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }

    //first n/2 elements of queue ko queue ke back m daalo !!
    for(int i=0;i<n/2;i++){
        q.push(q.front());
        q.pop();
    }

    //stack m daalo ab first n/2 elements !!
    for(int i=0;i<n/2;i++){
        st.push(q.front());
        q.pop();
    }

    //interleave chalu krdo => stack ur queue ka !!
    while(!st.empty()){
        q.push(st.top());
        st.pop();

        q.push(q.front());
        q.pop();
    }

}

int main(){

    //original Queue
    queue<int> q;
    for(int i=1;i<=10;i++){
        q.push(i);
    }

    //method1(q);
    method2(q); //function to implement interleave !!

    //printing interleaved queue !!
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;

    return 0;
}