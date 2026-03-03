//print N-bit binary numbers having more 1s than 0s

#include<iostream>
#include<vector>
using namespace std;

void getAllNumbers(int n,int zeroes,int ones,string& output){
    
    //base condition
    if(output.size()==n){
        cout<<output<<" ";
        return;
    }

    if(zeroes<ones){
        //include zero 
        output.push_back('0');
        getAllNumbers(n,zeroes+1,ones,output);
        output.pop_back();
    }

    //include ones
    output.push_back('1');
    getAllNumbers(n,zeroes,ones+1,output);
    output.pop_back();
}

int main(){
    int n = 3;
    string output = "";
    getAllNumbers(n,0,0,output);

    return 0;
}