//letter case permutation !! -> leetcode 784

#include<iostream>
#include<vector>
#include<cctype>
using namespace std;

void getAllPermutations(string input,string output,int idx){
    if(idx == input.size()){    //base condition!!
        cout<<output<<endl;
        return;
    }

    //when character is alphabet
    if(isalpha(input[idx])){   
        //lower case character
        getAllPermutations(input,output+(char)tolower(input[idx]),idx+1);

        //upper case character 
        getAllPermutations(input,output+(char)toupper(input[idx]),idx+1);
    }else{
        getAllPermutations(input,output+input[idx],idx+1);

    }

}

int main(){

    string input = "a1B2";
    string output = "";

    getAllPermutations(input,output,0);


    return 0;
}