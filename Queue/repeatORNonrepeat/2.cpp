//leetcode -> 1429 -> First Unique Number 

// You are given a stream of numbers.
// You must support two operations:
// add(value) → add a number to the stream
// showFirstUnique() → return the first number that appears exactly once
// If no unique number exists → return -1.

#include<iostream>
#include<unordered_map>
#include<queue>
using namespace std;

class FirstUnique{
    private:
    unordered_map<int,int> mpp;
    queue<int> q;

    public:

    FirstUnique(vector<int> &vec){
        for(int num:vec){
            add(num);
        }
    }

    void add(int x){
        mpp[x]++;
        q.push(x);
    }

    int showFirstUnique(){
        while(!q.empty() && mpp[q.front()]>1){
            q.pop();
        }
        if(q.empty()){
            return -1;
        }
        return q.front();
    }
};

int main(){
    vector<int> nums = {2,3,5};
    FirstUnique F(nums);
    cout<<F.showFirstUnique()<<endl;

    F.add(2);
    cout<<F.showFirstUnique()<<endl;

    return 0;
}