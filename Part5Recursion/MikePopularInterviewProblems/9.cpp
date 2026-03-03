//Find the K-th Character in String Game II -> leetcode 3307 !!
#include<iostream>
#include<vector>
using namespace std;

//method 1 -> direct simulation !!
char method1(int k,vector<int>& operations){
    int n = operations.size();
    string word = "a";

    for(int i=0;i<n && word.length()<k;i++){
        string newWord = word;
        if(operations[i]==1){
            for(char &ch:newWord){
                ch = (ch=='z') ? 'a' : ch+1;
            }
        }

        word += newWord;
    }

    return word[k-1];
}


//method 2 -> using recursion !!
char method2(int k,vector<int>& operations){
    int n = operations.size();
    
    //base case
    if(k==1){
        return 'a';
    }

    long long len = 1;
    long long newK = -1;
    int ops = -1;

    for(int i=0;i<n;i++){
        len *= 2;
        if(len>=k){
            newK = k - len/2;
            ops = operations[i];
            break;
        }
    }

    char ch = method2(newK,operations);
    if(ops==0){
        return ch;
    }
    return ch=='z' ? 'a' : ch+1;
}


int main(){
    int k = 10;
    vector<int> operations = {0,1,0,1};

    cout<<method1(k,operations)<<endl;
    cout<<method2(k,operations)<<endl;
    return 0;
}