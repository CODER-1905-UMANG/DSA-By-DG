//decode string -> #leetcode 394

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

string decode(string &s){
    int n = s.length();

    stack<int> num;
    stack<string> str;

    string currStr = "";
    int currNum = 0;

    for(char ch:s){
        if(isdigit(ch)){
            currNum = currNum*10 + (ch-'0');
        }else if(ch=='['){
            str.push(currStr);
            num.push(currNum);

            currStr = "";
            currNum = 0;
        }else if(ch==']'){
            int prev_num = num.top();
            string prev_str = str.top();
            num.pop();
            str.pop();

            string temp = "";
            while(prev_num>0){
                temp += currStr;
                prev_num--;
            }

            currStr = prev_str + temp;
        }else{
            currStr += ch;
        }
    }

    return currStr;
}

int main(){
    string s = "3[a2[c]]";
    string ans = decode(s);
    cout<<ans<<endl;
    return 0;
}