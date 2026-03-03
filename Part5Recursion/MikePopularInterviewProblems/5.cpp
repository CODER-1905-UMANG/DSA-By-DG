//Different ways to add Paranthesis -> leetcode 241

#include<iostream>
#include<string>
#include<vector>
using namespace std;

vector<int> solve(string s){
    vector<int> results;
    for(int i=0;i<s.length();i++){
        char op = s[i];
        if(op == '+' || op == '-' || op == '*'){
            vector<int> leftResults = solve(s.substr(0,i));
            vector<int> rightResults = solve(s.substr(i+1));

            for(int &x:leftResults){
                for(int &y:rightResults){
                    if(op == '+'){
                        results.push_back(x+y);
                    }else if(op == '-'){
                        results.push_back(x-y);
                    }else{
                        results.push_back(x*y);
                    }
                }
            }
        }
    }

    if(results.empty()){
        results.push_back(stoi(s));
    }

    return results;
}
vector<int> diffWaysToCompute(string expression){
    return solve(expression);
}

int main(){
    string expression = "2*3-4*5";
    vector<int> res = diffWaysToCompute(expression);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
}