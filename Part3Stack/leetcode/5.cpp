//online stock span problem -> #leetcode 901


#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Stock{
    public:
    stack<pair<int,int>> st;
    int next(int price){
        int span = 1;
        while(!st.empty() && price>=st.top().first){
            span += st.top().second;
            st.pop();
        }

        st.push({price,span});
        return span;
    }
};

int main(){
    Stock S;
    cout<<S.next(100)<<endl;
    cout<<S.next(500)<<endl;
    cout<<S.next(400)<<endl;
    cout<<S.next(600)<<endl;
    return 0;
}
