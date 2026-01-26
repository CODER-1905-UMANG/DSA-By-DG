//stock span problem 
//isme ek stock vector given hoga apko span vector bnake return krna h ??

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void stockspanproblem(vector<int> &stock,vector<int> &span){
    span[0] = 1;
    stack<int> s;
    s.push(0);
    for(int i=1;i<stock.size();i++){
        int currPrice = stock[i];
        while(!s.empty() && currPrice>=stock[s.top()]){
            s.pop();
        }
    
        if(s.empty()){
            span[i] = i+1;
        }else{
            int prevHigh = s.top();
            span[i] = i-prevHigh;
        }
        
        s.push(i);
    }

    //printing span
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
    cout<<endl;
    return;
}

int main(){
    vector<int> stock = {10, 4, 5, 90, 120, 80};
    vector<int> span = {0,0,0,0,0,0};
    stockspanproblem(stock,span);
    return 0;
}