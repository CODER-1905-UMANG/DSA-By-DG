//trapping rainwater -> leetcode #42

#include<iostream>
#include<vector>
using namespace std;

vector<int> left(vector<int> &height){
    int n = height.size();
    vector<int> leftMax(n);
    leftMax[0] = height[0];
    for(int i=1;i<n;i++){
        leftMax[i] = max(leftMax[i-1],height[i]);
    }
    return leftMax;
}
vector<int> right(vector<int> &height){
    int n = height.size();
    vector<int> rightMax(n);
    rightMax[n-1] = height[n-1];
    for(int i=n-2;i>=0;i--){
        rightMax[i] = max(rightMax[i+1],height[i]);
    }
    return rightMax;
}

int trapperwater(vector<int> &height){
    int n = height.size();

    vector<int> leftMax = left(height);
    vector<int> rightMax = right(height);

    int water = 0;
    for(int i=0;i<n;i++){
        water += (min(leftMax[i],rightMax[i]) - height[i]);
    }

    return water;
}

int optimised(vector<int> &heights){
    int n = heights.size();
    int leftMax = 0 , rightMax = 0;
    int left = 0 , right = n-1;
    int water = 0;
    while(left<right){
        leftMax = max(leftMax,heights[left]);
        rightMax = max(rightMax,heights[right]);

        if(leftMax<rightMax){
            water += (leftMax - heights[left]);
            left++;
        }else{
            water += (rightMax - heights[right]);
            right--;
        }
    }
    return water;
}


int main(){
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<trapperwater(height)<<endl;
    cout<<optimised(height);
    return 0;
}