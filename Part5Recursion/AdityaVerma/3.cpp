//sort an array using recursion !!
#include<iostream> 
#include<vector>
using namespace std;


void insertInArray(vector<int>& arr,int x){
    if(arr.size()==0 || x>=arr[arr.size()-1]){
        arr.push_back(x);
        return;
    }

    int temp = arr[arr.size()-1];
    arr.pop_back();
    insertInArray(arr,x);
    arr.push_back(temp);
}
void sortArray(vector<int>& arr){
    if(arr.size()<=1){
        return;
    }

    int temp = arr[arr.size()-1];
    arr.pop_back();
    sortArray(arr);
    insertInArray(arr,temp);
}

int main(){
    vector<int> arr = {3,1,8,7,5};
    sortArray(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}