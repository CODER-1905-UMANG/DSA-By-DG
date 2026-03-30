//24 Game !! #leetcode 679

#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

bool solve(vector<double>& cards){

    //base case
    if(cards.size()==1){
        return fabs(cards[0]-24.0) < 1e-6;
    }

    for(int i=0;i<cards.size();i++){
        for(int j=0;j<cards.size();j++){
            if(i==j) continue;

            vector<double> next;
            for(int k=0;k<cards.size();k++){
                if(k!=i && k!=j){
                    next.push_back(cards[k]);
                }
            }

            double a = cards[i];
            double b = cards[j];

            vector<double> possibleValues = {a+b,a-b,b-a,a*b};
            if(fabs(a)>1e-6)possibleValues.push_back(b/a);
            if(fabs(b)>1e-6)possibleValues.push_back(a/b);

            for(double value:possibleValues){
                next.push_back(value); //do
                if(solve(next)) return true; //explore
                next.pop_back();//undo
            }
        }
    }

    return false;
}
bool judgePoint24(vector<int>& cards){

    //covert to double
    vector<double> card;
    for(int x:cards){
        card.push_back((double)x);
    }

    return solve(card);
}

int main(){
    vector<int> cards = {4,1,8,7};
    cout<<judgePoint24(cards)<<endl;
    return 0;
}