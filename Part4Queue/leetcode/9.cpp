//leetcode 995 -> Min Number of k consecutive Bit Flips

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int method1(vector<int> nums,int k){
    int n = nums.size();
    int flips = 0;

    for(int i=0;i<n;i++){

        if(nums[i]==0){
            if((i+k-1 >= n)) return -1;
            for(int j=i;j<=(i+k-1);j++){
                nums[j] = !nums[j];
            }
            flips++;
        }
    }

    return flips;
}


int method2(vector<int> nums,int k){
    int n = nums.size();
    queue<int> q;
    int flip = 0;

    for(int i=0;i<n;i++){
        //step 1 -> pop krna if index is outside of the window
        while(!q.empty() && q.front() <= (i-k+1)){
            q.pop();
        }

        //step 2
        if((q.size()%2)==nums[i]){
            if((i+k-1)>=n) return -1;
            q.push((i+k-1));
            flip++;
        }
    }
    return flip;
}

int main(){
    vector<int> nums = {0,0,0,1,0,1,1,0};
    cout<<method2(nums,3);
    return 0;
}