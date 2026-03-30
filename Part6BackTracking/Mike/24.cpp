//the kth lexographically string of all happy string of length n -> leetcode 1415

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;




//pushing happy string in vector in lexographically order & returning answer !!
//t.c => O(n*(2^n)) -> approx
//S.c => O(n*(2^n))
void solve1(int n,string& temp,vector<string>& res){

    //base case
    if(temp.size()==n){
        res.push_back(temp);
        return;
    }

    for(char ch = 'a';ch<='c';ch++){

        if(!temp.empty() && temp.back()==ch) continue;
        temp.push_back(ch); //do
        solve1(n,temp,res);  //explore
        temp.pop_back();    //undo
    }
}
string method1(int n,int k){

    vector<string> res;
    string temp = "";
    solve1(n,temp,res);
    if(k>res.size()) return "";
    return res[k-1];
}



//slightly optimized method -> taking counter varaible for keeping count of strings 
//t.c => O(n*(2^n)) -> approx
//S.c => O(n) -> beacuse of recursion stack space
void solve2(int n,int k,string& temp,string& result,int& counter){

    //base case
    if(temp.size()==n){
        counter++;
        if(counter==k) result = temp;
        return;
    }

    for(char ch='a';ch<='c';ch++){
        if(!temp.empty() && temp.back()==ch) continue;
        temp.push_back(ch);
        solve2(n,k,temp,result,counter);
        temp.pop_back();
    }

}
string method2(int n,int k){

    int counter = 0;
    string temp = "";
    string result = "";
    solve2(n,k,temp,result,counter);
    return result;
    
}


int main(){
    int n = 3 , k = 9;
    string ans = method2(n,k);
    cout<<ans<<endl;
    return 0;
}