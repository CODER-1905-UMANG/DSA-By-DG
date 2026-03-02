//simplify path -> leetcode #71

#include<iostream>
#include<vector>
#include<sstream>
#include<stack>

using namespace std;

string simplifiedPath(string &s){
    stack<string> st;

    string token = "";
    stringstream ss(s);

    while(getline(ss,token,'/')){
        if(token == "" || token == ".") continue;
        if(token != ".."){
            st.push(token);
        }else if(!st.empty()){
            st.pop();
        }
    }

    if(st.empty()){
        return "/";
    }

    string res = "";
    while(!st.empty()){
        res = "/" + st.top() + res;
        st.pop();
    }

    return res;
}

string path(string s){
    vector<string> vec;

    stringstream ss(s);
    string token = "";
    while(getline(ss,token,'/')){
        if(token == "" || token == ".") continue;
        if(token!=".."){
            vec.push_back(token);
        }else if(!vec.empty()){
            vec.pop_back();
        }
    }

    if(vec.empty()){
        return "/";
    }

    string res = "";
    for(int i=0;i<vec.size();i++){
        res = res + "/" + vec[i] ;
    }

    return res;
}



int main(){
    string p = "/home//foo/";
    cout<<simplifiedPath(p)<<endl;
    cout<<path(p)<<endl;
    return 0;
}