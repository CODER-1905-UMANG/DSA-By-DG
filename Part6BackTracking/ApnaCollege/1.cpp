//find all subsets

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> using for loop 
void solve(vector<string>& ans,string& s,string& temp,int idx){
    
    ans.push_back(temp);

    for(int i=idx;i<s.length();i++){
        temp.push_back(s[i]);
        solve(ans,s,temp,i+1);
        temp.pop_back();
    }
}
vector<string> method1(string s){
    vector<string> ans;
    string temp = "";
    solve(ans,s,temp,0);
    return ans;
}

//method 2
void solve2(vector<string>& ans,string& temp,string& s,int idx){

    if(idx==s.length()){
        ans.push_back(temp);
        return;
    }

    //take it
    temp.push_back(s[idx]);
    solve2(ans,temp,s,idx+1);
    temp.pop_back();

    //skip it
    solve2(ans,temp,s,idx+1);
}
vector<string> method2(string s){
    vector<string> ans;
    string temp = "";
    solve2(ans,temp,s,0);
    return ans;
}



//handling duplicates
void solve3(vector<string>& ans,string& temp,string& s,int idx){
    
    if(idx==s.length()){
        ans.push_back(temp);
        return;
    }

    //include
    temp.push_back(s[idx]);
    solve3(ans,temp,s,idx+1);
    temp.pop_back();

    //exclusion
    int i = idx+1;
    while(i<s.length() && i>idx && s[i]==s[i-1]){
        i++;
    }
    solve3(ans,temp,s,i);
}
vector<string> method3(string s){
    vector<string> ans;
    string temp = "";
    solve3(ans,temp,s,0);
    return ans;
}
int main(){
    string s = "aac";
    vector<string> res = method3(s);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<endl;
    }
    cout<<endl;
    return 0;
}