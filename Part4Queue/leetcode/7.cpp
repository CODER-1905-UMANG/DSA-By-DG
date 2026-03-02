//first negative number in every window of size k !!

#include<iostream>
#include<vector>
#include<queue>
using namespace std;


//method 1 -> give tle on gfg
long long display(queue<long long> q){
    while(!q.empty()){
        if(q.front()<0) return q.front();
        q.pop();
    }
    return 0;
}
vector<long long> firstNegative(vector<int> nums,int k){
    int n = nums.size();
    vector<long long> ans;
    queue<long long> q;
    for(int i=0;i<k-1;i++){
        q.push(nums[i]);
    }

    for(int i=k-1;i<n;i++){
        q.push(nums[i]);
        ans.push_back(display(q));
        q.pop();
    }

    return ans;
}


//method 2 -> optimal approach
vector<long long> firstNeg(vector<int> nums,int k){
    int n = nums.size();
    queue<long long> q;
    vector<long long> ans;

    for(int i=0;i<n;i++){
        //if curr element is negative , store its index !!
        if(nums[i]<0) q.push(i);

        //remove elements outside the current window !!
        if(!q.empty() && (q.front() <= (i-k))){
            q.pop();
        }

        if(i >= (k-1)){
            if(!q.empty()){
                ans.push_back(nums[q.front()]);
            }else{
                ans.push_back(0);
            }
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {2,-3,-4,-2,7,8,9,-10};
    vector<long long> ans = firstNeg(nums,3);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}