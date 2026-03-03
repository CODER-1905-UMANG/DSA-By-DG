//kth smallest in lexographical order !! -> leetcode 440!!

//bhai aise tujhe smj nhe ayga bwaal ques h jaake mike ka lecture dekho!!

#include<iostream>
#include<vector>
using namespace std;

int countNum(int curr,int next,int n){
    int count = 0;
    while(curr<=n){
        count += (next-curr);
        curr *= 10;
        next *= 10;
        next = min(next,n+1);
    }

    return count;
}

int findtheKthNumber(int n,int k){
    int curr = 1;
    k-=1;

    while(k>0){
        int count = countNum(curr,curr+1,n);

        if(count<=k){
            curr++;
            k-=count;
        }else{
            curr*=10;
            k-=1;
        }
    }

    return curr;
}


int main(){
    int n = 13 , k = 3;
    cout<<findtheKthNumber(n,k)<<endl;
    return 0;
}