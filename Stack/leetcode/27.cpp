//backspace compare strings -> leetcode #844

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

//using two pointer method
bool tocompare(string &s,string &t){
    int i = s.length()-1;
    int j = t.length()-1;
    int skip_S = 0 , skip_T = 0;

    while(i>=0 && j>=0){
        //process s
        while(i>=0){
            if(s[i]=='#'){
                skip_S++;
                i--;
            }
            else if(skip_S > 0){
                skip_S--;
                i--;
            }
            else break;
        }

        //process t
        while(j>=0){
            if(t[j]=='#'){
                skip_T++;
                j--;
            }
            else if(skip_T > 0){
                skip_T--;
                j--;
            }
            else break;
        }

        char ch1 = (i>=0) ? s[i] : '#';
        char ch2 = (j>=0) ? t[j] : '#';
        if(ch1 != ch2){
            return false;
        }
        i--;
        j--;
    }
    return true;
}

//using string as a stack
bool compare(string &s,string &t){
    string res1 = "";
    for(char ch:s){
        if(ch=='#'){
            if(!res1.empty()){
                res1.pop_back();
            }
        }else{
            res1.push_back(ch);
        }
    }

    string res2 = "";
    for(char ch:t){
        if(ch=='#'){
            if(!res2.empty()){
                res2.pop_back();
            }
        }else{
            res2.push_back(ch);
        }
    }

    return res1==res2;
}

int main(){
    string s = "a#c";
    string t = "b";
    cout<<tocompare(s,t)<<endl;
    cout<<compare(s,t)<<endl;
    return 0;
}