//josephus problem

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

//method1
int solve1(int k,vector<int>& nums,int person_left,int idx){
    int n = nums.size();

    //base case
    if(person_left==1){
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                return i+1;
            }
        }
    }

    int kill = (k-1)%person_left;

    while(kill--){
        idx = (idx+1)%n;
        while(nums[idx]==1){
            idx = (idx+1)%n;
        }
    }

    nums[idx] = 1;
    while(nums[idx]==1){
        idx = (idx+1)%n;
    }
    return solve1(k,nums,person_left-1,idx);
}
int method1(int n,int k){
    vector<int> nums(n,0);
    return solve1(k,nums,n,0);
}

//method 2 -> direct simulation approach
int method2(int n,int k){
    vector<int> nums;
    for(int i=1;i<=n;i++){
        nums.push_back(i);
    }

    int i = 0; //starting from i=0
    while(nums.size()>1){
        int idx = (i+k-1)%nums.size();
        nums.erase(nums.begin()+idx);
        i = idx;
    }

    return nums[0];
}

//method 3 -> using queue
int method3(int n,int k){
    queue<int> q;
    for(int i=1;i<=n;i++){
        q.push(i);
    }

    while(q.size()>1){
        for(int i=1;i<k;i++){
            q.push(q.front());
            q.pop();
        }
        q.pop();
    }
    return q.front();
}


//method 4 -> most optimised recursive method !!
int res_idx(int n,int k){
    
    //base case !!
    if(n==1){
        return 0;
    }

    int idx = res_idx(n-1,k); //fake index
    idx = (idx+k)%n; //making it original index
    return idx;

}
int method4(int n,int k){
    return res_idx(n,k)+1;
}


int main(){
    cout<<method1(5,2)<<endl;
    cout<<method2(5,2)<<endl;
    cout<<method3(5,2)<<endl;
    return 0;
}