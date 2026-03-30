//largest number in 1 swap !! -> apply greedy approach 

#include<iostream>
#include<vector>
using namespace std;


//t.c -> O(n)
string method1(string s){
    int n = s.length();
    vector<int> lastOccurences(10,-1);
    for(int i=0;i<n;i++){
        lastOccurences[s[i]-'0'] = i;
    }

    for(int i=0;i<n;i++){
        for(int d=9;d>(s[i]-'0');d--){

            if(lastOccurences[d] > i){
                swap(s[i],s[lastOccurences[d]]);
                return s;
            }
        }
    }

}

int main(){
    string s = "768";
    cout<<method1(s)<<endl;

    return 0;
}