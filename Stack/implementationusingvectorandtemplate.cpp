#include<iostream>
#include<vector>
using namespace std;

template <class T>
class Stack{
    public:
    vector<T> vec;
    bool isempty(){
        return vec.size()==0;
    }

    void push(T val){
        vec.push_back(val);
    }

    void pop(){
        if(isempty()){
            cout<<"stack is empty !!"<<endl;
            return;
        }
        vec.pop_back();
    }

    T top(){
        // if(isempty()){
        //     cout<<"stack is empty !!"<<endl;
        //     return;
        // }
        return vec[vec.size()-1];
    }

    void print(){
        for(int i=vec.size()-1;i>=0;i--){
            cout<<vec[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Stack<string> s;
    s.push("dhruv");
    s.push("gupta");
    s.push("myname");
    s.print();
    cout<<s.top();
    return 0;
}
