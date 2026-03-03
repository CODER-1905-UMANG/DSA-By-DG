//permutation with spaces !!

#include<iostream>
#include<vector>

using namespace std;

void getAllPermutations(string input,int idx,string output,vector<string>& ans){
    if(idx == input.size()){
        ans.push_back(output);
        return;
    }

    //include character with space 
    getAllPermutations(input,idx+1,output + ' ' + input[idx],ans);

    //include character without space;
    getAllPermutations(input,idx+1,output + input[idx],ans);
}

int main(){
    string input = "ABC";
    string output = "";
    output.push_back(input[0]);

    vector<string> ans;
    getAllPermutations(input,1,output,ans);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j];
        }
        cout<<endl;
    }
    return 0;
}