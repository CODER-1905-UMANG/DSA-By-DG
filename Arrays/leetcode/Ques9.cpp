//leetcode 75
#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

void swap(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}
void sortColors(vector<int> &colors){
    int n = colors.size();
    //dutch national flag algo 
    int low = 0 ,mid=0, high = n - 1;
    while(mid<=high){
        if(colors[mid]==0){
            swap(colors[mid],colors[low]);
            mid++,low++;
        }
        else if(colors[mid]==1){
            mid++;
        }
        else{
            swap(colors[mid],colors[high]);
            high--;
        }
    }
    
}
int main(){
    vector<int> colors = {2,0,2,1,1,0};
    sortColors(colors);
    for(int i=0;i<colors.size();i++){
        cout<<colors[i]<<" ";
    }
    return 0;
}