//leetcode => 560
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int BruteForce(vector<int> &arr,int k){
    int n = arr.size();
    int cnt = 0;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=i;j<n;j++){
            sum += arr[j];
            if(sum==k) cnt++;
        }
    }
    return cnt;
}

int optimal(vector<int> &arr,int k){
    int n = arr.size();
    int cnt = 0;
    vector<int> prefixsum(n,0);
    prefixsum[0] = arr[0];
    for(int i=1;i<n;i++){
        prefixsum[i] = prefixsum[i-1] + arr[i];
    }
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        if(prefixsum[i]==k) cnt++;
        int val = prefixsum[i] - k;
        if(mpp.find(val)!=mpp.end()){
            cnt += mpp[val];
        }
        mpp[prefixsum[i]]++;
    }
    return cnt;
}
int main(){
    vector<int> arr = {1,2,3};
    cout<<BruteForce(arr,3)<<endl;
    cout<<optimal(arr,3)<<endl;
    return 0;
}