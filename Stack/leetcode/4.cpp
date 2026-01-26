//next greater III  -> #leetcode 556

#include<iostream>
#include<limits.h>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;

int nextGreater(int n){
    string s = to_string(n);  //convert number into string

    //find the pivot
    int i = s.size()-2;
    while(i>=0 && s[i]>=s[i+1]) i--;
    if(i<0) return -1;

    //finding just greater element than the pivot
    int j = s.size()-1;
    while(j>i && s[j]<=s[i]) j--;

    //swapping
    swap(s[i],s[j]);

    //reversing
    reverse(s.begin()+i+1,s.end());

    //converting back to integer
    long long val = stol(s);
    return val>INT_MAX ? -1 : val;

}

int main(){
    cout<<nextGreater(3421);
    return 0;
}