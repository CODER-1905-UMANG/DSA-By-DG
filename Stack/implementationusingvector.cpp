#include<vector>
#include<iostream>
using namespace std;

class Stack{
    public:
    vector<int> vec;
    bool isempty(){
        return vec.size()==0;
    }
    void push(int val){
        vec.push_back(val);
    }
    void pop(){
        if(isempty()){
            cout<<"bhai stack khali h !!"<<endl;
            return;
        }
        vec.pop_back();
    }
    int top(){
        if(isempty()){
            cout<<"bhai stack khali h !!";
            return 0;
        }
        return vec[vec.size()-1];
    }

    void print(){
    for(int i = vec.size()-1; i >= 0; i--){
        cout << vec[i] << " ";
    }
    cout << endl;
}
};
int main(){

    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.print();
    s.pop();
    cout<<s.top()<<endl;
    s.print();
    return 0;
}