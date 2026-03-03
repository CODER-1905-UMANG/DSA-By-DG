//gcd of two numbers !!

#include<iostream>
#include<vector>
using namespace std;

int GCD(int a,int b){
    //base case 
    if(b==0){
        return a;
    }

    return GCD(b,a%b);
}

int LCM(int a,int b){
    return (a*b)/GCD(a,b);
}


int gcdOfArr(vector<int>& arr){
    int res = arr[0];
    for(int i=1;i<arr.size();i++){
        res = GCD(res,arr[i]);
        if(res==1)break;
    }

    return res;
}


int main(){
    cout<<GCD(48,18)<<endl;
    cout<<LCM(12,18)<<endl;

    vector<int> arr = {12,18,24};
    cout<<gcdOfArr(arr)<<endl;
    return 0;
}
