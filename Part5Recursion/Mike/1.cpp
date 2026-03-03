//merge sort !!

#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr,int low,int mid,int high){
    int n1 = mid-low+1;
    int n2 = high-mid;

    vector<int> arr1(n1),arr2(n2);

    int k = low;
    for(int i=0;i<n1;i++){
        arr1[i] = arr[k];
        k++;
    }

    for(int i=0;i<n2;i++){
        arr2[i] = arr[k];
        k++;
    }

    k = low;
    int i = 0 , j = 0;
    while(i<n1 && j<n2){
        if(arr1[i]<=arr2[j]){
            arr[k] = arr1[i];
            i++;
        }else{
            arr[k] = arr2[j];
            j++;
        }
        k++;
    }

    while(i<n1){
        arr[k] = arr1[i];
        i++;
        k++;
    }

    while(j<n2){
        arr[k] = arr2[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr,int low,int high){
    if(low>=high){
        return;
    }

    int mid = low + (high-low)/2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    merge(arr,low,mid,high);

}

int main(){
    vector<int> arr = {5,1,3,8,2};
    mergeSort(arr,0,4);

    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}