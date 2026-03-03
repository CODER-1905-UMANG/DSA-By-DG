//permutation sequence -> leetcode 60!!
//isme use hota hain baap level concept pure utube se smj nhe aya bs y jo niche solution diya hain wahi smj aya hain 

#include<iostream>
#include<vector>
using namespace std;

string permutationSequence(int n,int k){
    string ans = "";
    vector<int> numbers;
    for(int i=1;i<=n;i++){
        numbers.push_back(i);
    }

    //calculating factorial of n-1 !!
    int fact = 1;
    for(int i=1;i<n;i++){
        fact = fact*i;
    }

    k--; //0-based indexing !!

    while(true){
        int idx = k/fact;
        ans += to_string(numbers[idx]);
        numbers.erase(numbers.begin()+idx);

        if(numbers.empty()){
            break;
        }

        //updating fact & k
        k = k%fact;
        fact = fact/numbers.size();
    }

    return ans;
}

int main(){
    int n = 4 , k = 9;
    cout<<permutationSequence(n,k)<<endl;
    return 0;
}