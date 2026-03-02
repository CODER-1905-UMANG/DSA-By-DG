//LFU Cache -> leetcode 460 

#include<iostream>
#include<vector>
#include<list>
#include<map>
#include<unordered_map>
using namespace std;

class LFUCache{
    int size , capacity;
    unordered_map<int,list<vector<int>>::iterator> mpp; //key->address
    map<int,list<vector<int>>> freq;

    void makeMostFreq(int key){
        auto &vec = (*(mpp[key]));

        int value = vec[1];
        int f = vec[2];

        //erase
        freq[f].erase(mpp[key]);
        if(freq[f].empty()){
            freq.erase(f);
        }

        //update
        f++;
        freq[f].push_front({key,value,f});
        mpp[key] = freq[f].begin();
    }

    public:

    LFUCache(int cap){
        capacity = cap;
        size = 0;
    }

    int get(int key){
        if(mpp.find(key)==mpp.end()) return -1;

        auto vec = (*(mpp[key]));
        int val = vec[1];

        makeMostFreq(key); 

        return val;
    }

    void put(int key,int value){
        if(mpp.find(key)!=mpp.end()){
            auto &vec = (*(mpp[key]));
            vec[1] = value;

            makeMostFreq(key);
        }else if(size<capacity){
            freq[1].push_front({key,value,1});
            mpp[key] = freq[1].begin();
            size++;
        }else{
            auto &list = freq.begin()->second;
            int key_todel = list.back()[0];

            list.pop_back();
            if(list.empty()){
                freq.erase(freq.begin()->first);
            }
            mpp.erase(key_todel);

            freq[1].push_front({key,value,1});
            mpp[key] = freq[1].begin();
        }
    }
};

int main(){
    LFUCache Cac(2);
    Cac.put(1,10);
    Cac.put(2,20);
    Cac.put(2,30);
    cout<<Cac.get(2)<<endl;
    cout<<Cac.get(1)<<endl;
    Cac.put(5,50);
    cout<<Cac.get(1)<<" "<<Cac.get(2)<<" "<<Cac.get(5)<<endl;
    return 0;
}