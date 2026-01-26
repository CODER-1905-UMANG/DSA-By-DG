//leetcode 2073 -> Time Needed to Buy Tickets

#include<iostream>
#include<queue>
#include<vector>
using namespace std;

//method 1 -> using queue
int method1(vector<int> &tickets,int k){
    int n = tickets.size();
    int time = 0;

    queue<pair<int,int>> q;
    for(int i=0;i<n;i++){
        q.push({i,tickets[i]});
    }

    while(tickets[k]>0){
        for(int i=0;i<n;i++){
            auto curr = q.front();
            q.pop();

            time++;
            curr.second--;

            if(curr.second==0){
                if(curr.first==k){
                    return time;
                }
            }else{
                q.push(curr);
            }

        }
    }
    return time;
}

//method 2 -> modifying ticket array
int method2(vector<int> &tickets,int k){
    int n = tickets.size();

    int time = 0;
    while(tickets[k]>0){
        for(int i=0;i<n;i++){
            if(tickets[i]>0){
                time++;
                tickets[i]--;

                if(tickets[i]==0 && i==k){
                    return time;
                }
            }
        }
    }
    return time;
}

//method 3 -> optimal one
int method3(vector<int> &tickets,int k){
    int n = tickets.size();

    int time = 0;
    for(int i=0;i<n;i++){
        if(i<=k){
            time += min(tickets[k],tickets[i]);
        }else{
            time += min(tickets[i],tickets[k]-1);
        }
    }
    return time;
}

int main(){
    vector<int> tickets = {2,3,2};
    int k = 2;

    // cout<<method1(tickets,k)<<endl;
    // cout<<method2(tickets,k)<<endl;
    cout<<method3(tickets,k)<<endl;
    return 0;
}