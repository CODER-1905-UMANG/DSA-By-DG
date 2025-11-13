//leetcode => 283 Easy

#include<iostream>
#include<vector>
using namespace std;
void moveZeroes(vector<int> &arr){
    int n = arr.size();
    int j = 0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
}
int main(){
    vector<int> arr = {0,1,0,3,12};
    moveZeroes(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}