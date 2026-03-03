//kth symbol in Grammar !!

#include<iostream>
#include<vector>
#include<math.h>
using namespace std;

int kthSymbolGrammar(int n,int k){
    //base case
    if(n==1 && k==1){
        return 0;
    }

    int length = pow(2,n-1);
    int mid = length/2;

    if(k<=mid){
        return kthSymbolGrammar(n-1,k);
    }
    return !kthSymbolGrammar(n-1,k-mid);
}

int main(){
    cout<<kthSymbolGrammar(3,3);
    return 0;
}