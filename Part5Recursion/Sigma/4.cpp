//check if array is sorted !!

#include<iostream>
#include<vector>
using namespace std;

bool isSorted(vector<int>& arr,int idx){
    
    if(idx==arr.size()-1){ //base case !!
        return true;
    }

    if(arr[idx]>arr[idx+1]){
        return false;
    }

    return isSorted(arr,idx+1);
}


int main(){
    vector<int> arr = {1,2,4};
    cout<<isSorted(arr,0)<<endl;
    return 0;
}