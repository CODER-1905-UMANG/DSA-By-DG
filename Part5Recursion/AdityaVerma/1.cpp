//print 1 to N  && N to 1  using Recursion !!
#include<iostream>
#include<vector>
using namespace std;

void print1toN(int n){
    if(n==1){
        cout<<"1"<<" ";
        return;
    }

    print1toN(n-1);
    cout<<n<<" ";
}

void printNto1(int n){
    if(n==1){
        cout<<"1"<<" ";
        return;
    }

    cout<<n<<" ";
    printNto1(n-1);
}
int main(){
    print1toN(4);
    cout<<endl;
    printNto1(4);
    return 0;
}