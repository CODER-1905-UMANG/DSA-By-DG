//Lexicographical Numbers -> #leetcode 386 !!

#include<iostream>
#include<vector>
using namespace std;

void dfs(int currNum,int limit,vector<int>& results){
    //base case  -> if no exceeds the limit , just return !!
    if(currNum > limit){
        return;
    }

    results.push_back(currNum);

    //explore more
    for(int i=0;i<=9;i++){
        int newNum = currNum*10 + i;  //append
        if(newNum>limit) return;
        dfs(newNum,limit,results);
    }
}
vector<int> lexicalOrder(int n){
    vector<int> results;
    
    for(int i=1;i<=9;i++){
        dfs(i,n,results);
    }

    return results;
}

int main(){
    int n = 13;
    vector<int> ans = lexicalOrder(n);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}
