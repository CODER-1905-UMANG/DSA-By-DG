//count good numbers -> leetcode 1922 !!

#include<iostream>
#include<vector>
using namespace std;

const long long M = 1e9 + 7;
long long myPow(long long a,long long b){
    
    if(b==0){   //base case !!
        return 1;
    }

    long long half = myPow(a,b/2);
    long long res = (half*half)%M;
    if(b%2==1){
        res = (res*a)%M;
    }
    return res;
}
int countGoodNumbers(long long n){
    long long ans = (myPow(5,(n+1)/2)*myPow(4,n/2))%M;
    return ans;
}


int main(){
    cout<<countGoodNumbers(50)<<endl;
    return 0;
}