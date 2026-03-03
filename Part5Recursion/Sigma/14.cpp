//tower of hanoi !!

#include<iostream>
using namespace std;

void towerOfHanoi(int n,int source,int helper,int destination){
    if(n==1){
        cout<<"move disk "<<n<<" from "<<source<<" to "<<destination<<endl;
        return;
    }

    towerOfHanoi(n-1,source,destination,helper);
    cout<<"move disk "<<n<<" from "<<source<<" to "<<destination<<endl;
    towerOfHanoi(n-1,helper,source,destination);
}

int main(){
    towerOfHanoi(2,1,2,3);
    return 0;
}