//permutation with case change !!

#include<iostream>
#include<vector>
#include<cctype>
using namespace std;

void getAllPermutations(string input,string output,int idx){
    if(idx==input.size()){  //base condition !!
        cout<<output<<endl;
        return;
    }

    //include character as it as given !!
    getAllPermutations(input,output+input[idx],idx+1);

    //include character with upper case conversion !!
    getAllPermutations(input,output+(char)toupper(input[idx]),idx+1);
}

int main(){

    string input = "abc";
    string output = "";

    getAllPermutations(input,output,0);


    return 0;
}