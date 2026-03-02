//leetcode => 26
#include<iostream>
#include<vector>
using namespace std;

int removeDuplicates(vector<int> &arr){
    int n = arr.size();
    if(n==0) return 0;
    int j = 0;
    for(int i=1;i<n;i++){
        if(arr[i]!=arr[j]){
            j++;
            arr[j] = arr[i];
        }
    }
    for(int i=0;i<j+1;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return j+1;
}

int main(){
    vector<int> arr = {0,0,1,1,1,2,2,3,3,4};
    cout<<removeDuplicates(arr);
    return 0;
}