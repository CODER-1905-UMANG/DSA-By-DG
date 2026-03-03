//binary searching using recursion !!

#include<iostream>
#include<vector>
using namespace std;

int BinarySearch(vector<int>& arr,int start,int end,int key){
    if(start>end){
        return -1;
    }

    int mid = start + (end-start)/2;
    if(arr[mid]==key){
        return mid;
    }

    if(arr[mid]<key){
        start = mid+1;
        return BinarySearch(arr,start,end,key);
    }

    end = mid-1;
    return BinarySearch(arr,start,end,key);
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    int key = 5;
    int n = 7;

    cout<<BinarySearch(arr,0,n-1,key);
    return 0;
}