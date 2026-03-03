//quick sort !!

#include<iostream>
#include<vector>
using namespace std;

int partitioning(vector<int>& arr,int low,int high){
    int pivot = arr[high]; //assuming high as a pivot index!!

    int pivotIdx = low;

    for(int i=low;i<high;i++){
        if(arr[i] <= pivot){
            swap(arr[i],arr[pivotIdx]);
            pivotIdx++;
        }

    }

    swap(arr[high],arr[pivotIdx]);

    return pivotIdx;
}
void quickSort(vector<int>& arr,int low,int high){
    if(low>=high){   //base condition
        return;
    }

    int pivot = partitioning(arr,low,high); //pivot index finding !!
    quickSort(arr,low,pivot-1);  //quick sort to left half !!
    quickSort(arr,pivot+1,high); //quick sort to right half !!
}

int main(){
    vector<int> arr = {3,1,8,2,5};
    quickSort(arr,0,4);

    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}