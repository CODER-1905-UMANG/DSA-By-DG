//tower of hanoi !!

#include<iostream>
#include<cmath>
using namespace std;

void towerOfHanoi(int n,int s,int h,int d){
    if(n==1){
        cout<<"Move Disk "<<n<<" From "<<s<<" to "<<d<<endl;
        return;
    }

    towerOfHanoi(n-1,s,d,h); //move krte h n-1 to helper rod 
    cout<<"Move Disk "<<n<<" From "<<s<<" to "<<d<<endl;
    towerOfHanoi(n-1,h,s,d); //move krte h n-1 disk to des rod 

}

int toi(int n){
    towerOfHanoi(n,1,2,3);
    return (pow(2,n) - 1);
}

int main(){
    int noOfDisks = 4;
    cout<<toi(noOfDisks);

    return 0;
}