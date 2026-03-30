//largest number in k swaps !!

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


//method 1 => brute force approach !! -> t.c = O((n^2)^k)
void solve1(string &s,string &ans,int idx,int k){
    if(s>ans){
        ans = s;
    }

    //base case 
    if(k==0){
        return;
    }

    int n = s.length();

    for(int i=idx;i<n;i++){
        for(int j=i+1;j<n;j++){

            //do
            swap(s[i],s[j]);

            //explore
            solve1(s,ans,i+1,k-1);

            //undo
            swap(s[i],s[j]);
        }
    }
}

string method1(string s,int k){
    string ans = s;
    solve1(s,ans,0,k);
    return ans;
}


//method 2 => optimised one  -> T.C = O(n^k)
void solve2(string& s,string &ans,int k,int idx){
    //base case
    if(k==0 || idx>=s.size()-1){
        return;
    }

    char mxx = *max_element(s.begin()+idx+1,s.end());
    if(mxx <= s[idx]){
        solve2(s,ans,k,idx+1);
        return;
    }

    for(int i=idx+1;i<s.length();i++){

        if(s[i]==mxx){

            //do
            swap(s[idx],s[i]);

            if(s>ans){
                ans = s;
            }
            //explore
            solve2(s,ans,k-1,idx+1);

            //undo
            swap(s[idx],s[i]);
        }
    }

}
string method2(string s,int k){
    string ans = s;
    solve2(s,ans,k,0);
    return ans;
}

int main(){
    string s = "1234567";
    cout<<method2(s,4)<<endl;

    return 0;
}