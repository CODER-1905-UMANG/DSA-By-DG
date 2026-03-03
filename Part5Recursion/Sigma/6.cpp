//print x to the power N

#include<iostream>
#include<vector>
using namespace std;

int pow(int x,int n){  //x^n
    if(n==0) return 1;

    int half = pow(x,n/2);
    if(n%2==0){
        return half*half;
    }
    return half*half*x;
}

int main(){
    cout<<pow(2,2);
    return 0;
}