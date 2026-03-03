//power(x,n) -> leetcode 50

#include<iostream>
#include<vector>
using namespace std;

double myPow(double x,long n){
    if(n==0){
        return 1;
    }

    if(n<0){
        return myPow(1/x,-1*n);
    }

    if(n%2==0){
        return myPow(x*x,n/2);
    }
    return x*myPow(x*x,(n-1)/2);
}

int main(){
    cout<<myPow(2,8);
    return 0;
}