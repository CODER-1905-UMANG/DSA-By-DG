//print all numbers in every window of size k !!

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void display(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}


void printWindow(vector<int> nums,int k){
    int n = nums.size();
    queue<int> q;
    for(int i=0;i<k-1;i++){
        q.push(nums[i]);
    }

    for(int i=k-1;i<n;i++){
        q.push(nums[i]);

        display(q);

        q.pop();
    }
}

int main(){
    vector<int> nums = {3,6,2,7,8,11};
    printWindow(nums,3);
    return 0;
}