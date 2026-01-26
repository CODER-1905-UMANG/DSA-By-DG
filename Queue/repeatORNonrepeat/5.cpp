//leetcode -> 2593 score of an array

#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

//method 1
//story
//use krna h vector of pair for storing ({value at index,index no})
// now sort the vector according to the value using lambda 
//visited vector ka use krke score calculate kro !!
int method1(vector<int> &nums){
    int n = nums.size();
    vector<pair<int,int>> vec;
    for(int i=0;i<n;i++){
        vec.push_back({nums[i],i});
    }

    //sort the vec vector
    sort(vec.begin(),vec.end());

    vector<bool> visited(n,false);

    int score = 0;
    for(int i=0;i<n;i++){
        int idx = vec[i].second;
        if(!visited[idx]){
            score += vec[i].first;
            visited[idx] = true;
            if((idx+1) < n) visited[idx+1] = true;
            if((idx-1) >= 0) visited[idx-1] = true;
        }
    }

    return score;
}

//method 2
//priority_queue me push kro {value,index}
//ab visited ur priority queue ke ek ek krke top element nikal kr score calculate kro !!
int method2(vector<int> &nums){
    int n = nums.size();
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;


    for(int i=0;i<n;i++){
        pq.push({nums[i],i});
    }

    vector<bool> visited(n,false);
    int score = 0;
    while(!pq.empty()){
        int indx = pq.top().second;
        if(!visited[indx]){
            score += pq.top().first;
            visited[indx] = true;
            if((indx+1) < n) visited[indx+1] = true;
            if((indx-1) >= 0) visited[indx-1] = true;
        }
        pq.pop();
    }
    return score;
}

int main(){
    vector<int> nums = {2,1,3,4,5,2};
    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;
    return 0;
}