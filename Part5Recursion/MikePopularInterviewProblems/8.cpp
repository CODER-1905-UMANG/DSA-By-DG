//Find the K-th Character in String Game I -> leetcode 3304

#include<iostream>
#include<vector>

using namespace std;

//method 1 -> direct simululation !!
char method1(int k){
    string word = "a";
    
    while(word.length()<k){
        string newWord = "";
        for(char ch:word){
            if(ch=='z'){
                newWord += 'a';
            }else{
                newWord += (ch+1);
            }
        }

        word += newWord;
    }

    return word[k-1];
}


//method 2 -> bit manipulation
char method2(int k){
    int shift = __builtin_popcount(k-1);
    return 'a'+shift;
}


//method 3 -> using recursion
char method3(int k){
    //base case
    if(k==1){
        return 'a';
    }

    //length calculation
    long len = 1;
    while(len<k){
        len*=2;
    }

    long half = len/2;
    if(k<=half){
        return method3(k);
    }
    return method3(k-half) + 1;
}

int main(){
    int k = 5;
    cout<<method1(k)<<endl;
    cout<<method2(k)<<endl;
    cout<<method3(k)<<endl;
    return 0;
}