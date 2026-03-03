//ways to sum N -> gfg

#include<iostream>
#include<vector>
using namespace std;

int totalWays(vector<int>& arr,int sum){
    int n = arr.size();
    
    //base case 
    if(sum==0){
        return 1;
    }

    if(sum<0) return 0;

    int ans = 0;
    for(int i=0;i<n;i++){
        ans += totalWays(arr,sum-arr[i]);
    }
    return ans;
}

int main(){
    vector<int> arr = {1,5,6};
    int N = 7;
    cout<<totalWays(arr,N)<<endl;
    return 0;
}