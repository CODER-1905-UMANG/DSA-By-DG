//Josephus Problem !! -> leetcode 1823 

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

//method 1 -> simulation direct approach !!
int method1(int n,int k){
    vector<int> arr;
    for(int i=1;i<=n;i++){
        arr.push_back(i);
    }

    int i = 0; //starting index !!
    while(arr.size()>1){
        int idx = (i+k-1)%arr.size();
        arr.erase(arr.begin()+idx);
        i = idx;
    }

    return arr[0];
}

//method 2 -> using queue & simulation !!
int method2(int n,int k){
    queue<int> q;
    for(int i=1;i<=n;i++){
        q.push(i);
    }

    while(q.size()>1){
        for(int cnt=1;cnt<=k-1;cnt++){
            q.push(q.front());
            q.pop();
        }

        q.pop();
    }

    return q.front();
}


//method 3 -> using recursion !!

int findwinnerIdx(int n,int k){

    //base condition
    if(n==1){
        return 0;   
    }

    int idx = findwinnerIdx(n-1,k);
    idx = (idx+k)%n;
    return idx;
}

int method3(int n,int k){
    int res_idx = findwinnerIdx(n,k);
    return res_idx+1;
}


int main(){
    cout<<method1(5,2)<<endl;
    cout<<method2(6,5)<<endl;
    cout<<method3(5,2)<<endl;
    return 0;
}