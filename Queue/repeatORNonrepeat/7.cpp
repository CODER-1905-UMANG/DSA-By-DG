//gfg -> two repeated elements

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;


//method 1 -> using hashing
vector<int> method1(vector<int> &nums){
    vector<int> ans;
    unordered_set<int> seen;
    for(int num:nums){
        if(seen.count(num)){
            ans.push_back(num);
            if(ans.size()==2) break;
        }
        seen.insert(num);
    }

    return ans;
}


//method 2 -> marking on visited array!!
vector<int> method2(vector<int> &nums){
    int n = nums.size();
    vector<int> ans;
    ans.reserve(2);

    vector<int> visited(n+1,0);
    for(int i=0;i<n;i++){
        visited[nums[i]]++;
        if(visited[nums[i]]==2){
            ans.push_back(nums[i]);
            if(ans.size() == 2)
                break;
        }
    }

    return ans;
}

//method 3 -> inplace marking
vector<int> method3(vector<int> nums){
    int n = nums.size();
    vector<int> ans;
    for(int i=0;i<n;i++){
        int idx = abs(nums[i])-1;
        if(nums[idx]<0){
            ans.push_back(idx+1);
            if(ans.size()==2) break;
        }else{
            nums[idx] *= -1;
        }
    }
    return ans;
}

//method 4 -> using xor 
// this is good method in terms of space and time complexity but problem is this order of appreance is not safe it may return in any order !!
vector<int> method4(vector<int> &nums){
    int n = nums.size();
    int N = nums.size()-2;
    
    // xor of all elements in nums with elements 1 to n
    int xr = 0;
    for(int i=0;i<n;i++){
        xr ^= nums[i];
    }
    for(int i=1;i<=N;i++){
        xr ^= i;
    }

    int setBit = xr & (-xr);

    //separating x & y using setBit
    int x = 0 , y = 0;
    for(int i=0;i<n;i++){
        if(nums[i] & setBit){
            x ^= nums[i];
        }else{
            y ^= nums[i];
        }
    }
    for(int i=1;i<=N;i++){
        if(i & setBit){
            x ^= i;
        }else{
            y ^= i;
        }
    }

    return {x,y};
}

int main(){
    vector<int> nums = {1, 2, 1, 3, 4, 3};
    vector<int> ans1 = method1(nums);
    cout<<"[ "<<ans1[0]<<" , "<<ans1[1]<<" ]"<<endl;

    vector<int> ans2 = method2(nums);
    cout<<"[ "<<ans2[0]<<" , "<<ans2[1]<<" ]"<<endl;

    vector<int> ans3 = method3(nums);
    cout<<"[ "<<ans3[0]<<" , "<<ans3[1]<<" ]"<<endl;

    vector<int> ans4 = method4(nums);
    cout<<"[ "<<ans4[0]<<" , "<<ans4[1]<<" ]"<<endl;
    return 0;
}