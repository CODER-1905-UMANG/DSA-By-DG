//Regular Expression Matching -> leetcode 10 
//bhai hard ques hain lecture dekhna mush hain mike ka dekhna !!


#include<iostream>
#include<vector>
#include<string>
using namespace std;

//method 1 
bool solve1(string s,string p){
    if(p.length()==0){
        return s.length()==0;
    }

    bool first_char_matched = false;
    if(s.length()>0 && (s[0]==p[0] || p[0]=='.')){
        first_char_matched = true;
    }

    if(p.length()>=2 && p[1]=='*'){
        bool not_take_asterik = solve1(s,p.substr(2));
        bool take_asterik = first_char_matched && solve1(s.substr(1),p);
        return not_take_asterik || take_asterik;
    }
        
    return first_char_matched && solve1(s.substr(1),p.substr(1));
    
}
bool method1(string &s,string &p){
    return solve1(s,p);
}


//method 2
bool solve2(int i,int j,string s,string p){
    if(j==p.length()){
        return s.length()==i;
    }

    bool first_char_matched = false;
    if(s[i]==p[j] || p[j]=='.'){
        first_char_matched = true;
    }

    if((j+1<p.length()) && p[j+1]=='*'){
        bool not_take_asterik = solve2(i,j+2,s,p);
        bool take_asterik = first_char_matched && solve2(i+1,j,s,p);
        return not_take_asterik || take_asterik;
    }

    return first_char_matched && solve2(i+1,j+1,s,p);
}

bool method2(string& s,string& p){
    return solve2(0,0,s,p);
}


//method 3 
//same as method 2 just memoize the approach !! check out leetcode submission

int main(){
    string s = "aa";
    string p = "a";

    cout<<method1(s,p)<<endl;
    cout<<method2(s,p)<<endl;
    return 0;
}