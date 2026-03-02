//leetcode => 50 
#include<iostream>
#include<vector>
#include <iomanip>
using namespace std;

double pow(double x,int n){
    if(n==0) return 1.0;
    if(x==0) return 0.0;
    if(x==1) return 1.0;
    if(x==-1 && n%2==0) return 1.0;
    if(x==-1 && n%2!=0) return -1.0;

    long binForm = n;
    if(n<0){
        x = 1/x;
        binForm = -n;
    }

    double ans = 1;
    while(binForm>0){
        if(binForm%2==1){
            ans *= x;
        }
        x *= x;
        binForm /= 2;
    }
    return ans;
    
}
int main(){
    double ans = pow(2.00000,-2);
    cout << fixed << setprecision(5) << ans; 
    return 0;
}