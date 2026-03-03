//string to Integer -> leetcode 8

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int stringToInteger(string s){
    long ans = 0;

    //remove whitespaces
    int i = 0;
    while(i<s.length() && s[i]==' '){
        i++;
    }
    s = s.substr(i);
    if(s.empty()) return 0;  //if s becomes empty !!

    //check for sign !!
    i=0;
    int sign = 1;
    if(i<s.length() && s[i]=='-') sign = -1;

    if(s[i]=='-' || s[i]=='+') i++;

    //value nikalo !!
    while(i<s.length() && isdigit(s[i])){
        
        int digit = s[i] - '0';

        if(ans > (INT_MAX - digit)/10 ){
            return sign==-1 ? INT_MIN : INT_MAX;
        }

        ans = ans*10 + digit;

        i++;
    }

    return (int)sign*ans;

}

int main(){
    string s = "-042";
    cout<<stringToInteger(s)<<endl;
    return 0;
}