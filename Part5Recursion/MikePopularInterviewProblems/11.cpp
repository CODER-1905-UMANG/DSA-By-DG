//Find the Punishment Number of an Integer -> leetcode 2698

#include<iostream>
#include<vector>
using namespace std;


//method 1 
bool checkSum(string square,int number,int idx,int currSum){
    
    //base case
    if(idx==square.length()){
        return currSum == number;
    }

    //exit condition
    if(currSum>number){
        return false;
    }

    bool possible = false;
    for(int j=idx;j<square.length();j++){
        string sub = square.substr(idx,j-idx+1);
        int val = stoi(sub);

        possible = possible || checkSum(square,number,j+1,currSum+val);

        if(possible){
            return true;
        }
    }

    return possible;
}

int method1(int n){
    int punishmentNo = 0;
    for(int i=1;i<=n;i++){
        int sq = i*i;
        string square = to_string(sq);
        if(checkSum(square,i,0,0)){
            punishmentNo += sq;
        }
    }

    return punishmentNo;
}

//method 2

bool check(int square,int number,int currSum){
    //base case
    if(square==0){
        return currSum == number;
    }

    return check(square/10,number,currSum+square%10) ||
    check(square/100,number,currSum+square%100) ||
    check(square/1000,number,currSum+square%1000) ||
    check(square/10000,number,currSum+square%10000);
}

int method2(int n){
    int punish = 0;
    for(int i=1;i<=n;i++){
        int square = i*i;
        if(check(square,i,0)){
            punish += square;
        }
    }

    return punish;
}

int main(){
    int n = 37;
    cout<<method1(n)<<endl;
    cout<<method2(n)<<endl;
    return 0;
}