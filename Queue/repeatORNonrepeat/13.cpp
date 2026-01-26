//leetcode 424 -> longest character replacement!!

#include<iostream>
#include<vector>
using namespace std;

int method1(string &s,int k){
    int n = s.length();
    vector<int> freq(256,0);

    int maxFreq = 0;
    int maxLen = 0;

    int i = 0 , j = 0;
    while(j<n){
        freq[s[j]-'A']++;
        maxFreq = max(maxFreq,freq[s[j]-'A']);

        if(((j-i+1)-maxFreq)>k){
            freq[s[i]-'A']--;
            i++;
        }

        maxLen = max(maxLen,(j-i+1));
        j++;
    }

    return maxLen;
}

int main(){
    string s = "ADBD";
    int k = 1;
    cout<<method1(s,k)<<endl;
    return 0;
}