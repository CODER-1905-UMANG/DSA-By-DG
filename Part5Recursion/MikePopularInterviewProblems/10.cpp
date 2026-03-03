//Find Kth Bit in Nth Binary String -> leetcode 1545 !!

#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

char kthNumber(int n,int k){
    //base case 
    if (n==1){
        return '0';
    }

    //calculation length
    int len = (1<<n) - 1;
    int half = ceil(len/2.0);

    if(k<half){
        return kthNumber(n-1,k);
    }

    if(k==half){
        return '1';
    }

    char ch = kthNumber(n-1,len-(k-1));
    return ch=='1' ? '0' : '1';
}

int main(){
    int n = 4 , k = 11;
    cout<<kthNumber(n,k)<<endl;
    return 0;
}