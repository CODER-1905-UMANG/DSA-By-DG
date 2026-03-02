//leetcode -> 169 + 229 => majority element I & II
//majority 1 => find element whose count is greater than n/2 
//majority 2 => find elements whose count are greater than n/3

#include<iostream>
#include<vector>
using namespace std;

int majorityElement1(vector<int> &nums){
    int n = nums.size();
    int maj = 0;
    int count = 0;

    //finding majority
    for(int x:nums){

        if(maj == x){
            count++;
        }else if(count == 0){
            maj = x;
            count = 1;
        }else{
            count--;
        }
    }

    //verification
    count = 0;
    for(int x:nums){
        if(x==maj) count++;
    }

    return count>n/2 ? maj : -1;
}


vector<int> majorityElement2(vector<int> &nums){
    int n = nums.size();

    int maj1 = 0 , maj2 = 0;
    int count1 = 0 , count2 = 0;

    for(int x:nums){
        
        if(maj1 == x){
            count1++;
        }else if(maj2 == x){
            count2++;
        }else if(count1 == 0){
            maj1 = x;
            count1 = 1;
        }else if(count2 == 0){
            maj2 = x;
            count2 = 1;
        }else{
            count1--;
            count2--;
        }
    }

    //verification
    count1 = 0 , count2 = 0;
    for(int x:nums){
        if(x==maj1) count1++;
        else if(x==maj2) count2++;
    }

    vector<int> result;
    if(count1 > (n/3)) result.push_back(maj1);
    if(count2 > (n/3)) result.push_back(maj2);

    return result;

}
int main(){
    vector<int> nums = {2,2,1,1,1,2,2};
    cout<<majorityElement1(nums)<<endl;

    vector<int> arr = {3,2,3};
    vector<int> ans = majorityElement2(arr);
    for(int i=0;i<ans.size();i++){
        cout<<"["<<" "<<ans[i]<<" "<<"]"<<endl;
    }
    return 0;
}