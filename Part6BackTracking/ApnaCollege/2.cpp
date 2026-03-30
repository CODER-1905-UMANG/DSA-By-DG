//find all permutations !!

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1
void solve(string s,string& temp){

    if(s.length()==0){
        cout<<temp;
        cout<<endl;
        return;
    }

    for(int i=0;i<s.length();i++){
    
        temp.push_back(s[i]);

        string newStr = s.substr(0,i) + s.substr(i+1);

        solve(newStr,temp);
        temp.pop_back();
    }
}
void method1(string s){
    string temp = "";
    solve(s,temp);
}




//method 2
void solve1(string& s,string& temp,vector<bool>& used){

    if(temp.length()==s.length()){
        cout<<temp<<endl;
        return;
    }

    for(int i=0;i<s.length();i++){

        if(used[i]) continue;

        used[i] = true;
        temp.push_back(s[i]);

        solve1(s,temp,used);

        used[i]= false;
        temp.pop_back();
    }
}
void method2(string s){
    string temp = "";
    vector<bool> used(s.length()+1,false);
    return solve1(s,temp,used);
}



//method 3 -> swapping method most optimize one !!
void solve2(string& s,int idx){

    //base case
    if(idx == s.length()){
        cout<<s;
        cout<<"  ";
        return;
    }

    for(int i=idx;i<s.length();i++){

        swap(s[idx],s[i]);
        solve2(s,idx+1);
        swap(s[idx],s[i]);
    }
}
void method3(string s){
    return solve2(s,0);
}

int main(){
    string s = "abcd";
    method3(s);
    return 0;
}