//leetcode 88
#include <iostream>
#include<vector>
using namespace std;

void mergeArr(vector<int> &arr1,vector<int> &arr2){
    int n = arr1.size() , m = arr2.size();
    int a = n - m - 1 , b = m-1;
    int idx = n - 1;
    while(a>=0 && b>=0){
        if(arr1[a]<=arr2[b]){
            arr1[idx] = arr2[b];
            b--;
        }else{
            arr1[idx]=arr1[a];
            a--;
        }
        idx--;
    }
    while(b>=0){
        arr1[idx] = arr2[b];
        b--;
        idx--;
    }
}
int main() {
    vector<int> arr1 = {1,4,5,0,0,0};
    vector<int> arr2 = {2,3,6};
    mergeArr(arr1,arr2);
    for(int i=0;i<arr1.size();i++){
        cout<<arr1[i]<<" ";
    }

    return 0;
}