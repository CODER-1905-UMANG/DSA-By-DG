//print no from n to 1

#include<iostream>
using namespace std;

void printNto1(int n){
    if(n==1){   //base case
        cout<<n;
        return;
    }

    cout<<n<<endl;
    printNto1(n-1);
}

int main(){
    int n = 8;
    printNto1(n);
    return 0;
}