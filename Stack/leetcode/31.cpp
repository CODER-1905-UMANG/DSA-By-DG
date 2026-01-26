//leetcode 735 -> Asteroid Collision

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> asteroidsCollisions(vector<int>& asteroids){
    int n = asteroids.size();
    
    stack<int> st;
    for(int i=0;i<n;i++){

        //when collision occurs
        while(!st.empty() && st.top()>0 && asteroids[i]<0){
            int sum = st.top() + asteroids[i];

            //case 1 -> sum is negative
            if(sum<0){
                st.pop();
            }

            //case 2 -> sum is positive
            else if(sum>0){
                asteroids[i] = 0;
            }

            //case 3 -> sum is zero!!
            else{
                asteroids[i] = 0;
                st.pop();
            }
        }

        if(asteroids[i]!=0){
            st.push(asteroids[i]);
        }
    }

    int m = st.size();
    vector<int> ans(m);
    int i = m-1;
    while(!st.empty()){
        ans[i] = st.top();
        st.pop();
        i--;
    }

    return ans;
}

int main(){
    vector<int> asteroids = {3,5,-6,2,-1,4};
    vector<int> ans = asteroidsCollisions(asteroids);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}