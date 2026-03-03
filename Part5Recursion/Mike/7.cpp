//Generate Paranthesis

#include<iostream>
#include<vector>
using namespace std;

void method1(int n,int open_count,int close_count,string& paren){
    if((open_count+close_count)==2*n){
        cout<<paren<<endl;
        return;
    }

    if(open_count<n){
        paren += '(';
        method1(n,open_count+1,close_count,paren);
        paren.pop_back();
    }

    if(open_count > close_count){
        paren += ')';
        method1(n,open_count,close_count+1,paren);
        paren.pop_back();
    }
}


int main(){
    string paren = "";
    method1(3,0,0,paren);


    return 0;
}