//leetcode 146 -> LRU Cache !!

#include<iostream>
#include<vector>
#include<map>
#include<list>
using namespace std;

//method 1 -> using vector
class LRU{
    vector<pair<int,int>> cache;
    int n;

    public:
    LRU(int capacity){
        n = capacity;
    }

    int get(int key){
        for(int i=0;i<cache.size();i++){
            if(cache[i].first==key){
                int val = cache[i].second;
                cache.erase(cache.begin()+i);
                cache.push_back({key,val});
                return val;
            }
        }
        return -1;
    }

    void put(int key,int value){
        for(int i=0;i<cache.size();i++){
            if(cache[i].first == key){
                cache.erase(cache.begin()+i);
                cache.push_back({key,value});
                return;
            }
        }

        if(cache.size()==n){
            cache.erase(cache.begin());
            cache.push_back({key,value});
        }else{
            cache.push_back({key,value});
        }
    }
};


//method 2 -> using dll + map
//optimal approach!!
class LRUCache{
    list<int> dll;
    map<int,pair<list<int>::iterator,int>> mp;

    int n;

    void makeRecentlyUsed(int key){
        
        //erase from dll
        dll.erase(mp[key].first);

        //aage daldo ekdum dll ke
        dll.push_front(key);

        //ab map m address update maro
        mp[key].first = dll.begin();
    }

    public:
    LRUCache(int capacity){
        n = capacity;
    }

    int get(int key){
        if(mp.find(key)==mp.end()){
            return -1;
        }

        //make recently used
        makeRecentlyUsed(key);

        return mp[key].second;
    }

    void put(int key,int value){
        //if key is already present !!
        if(mp.find(key)!=mp.end()){
            mp[key].second = value; //update its value
            //then mark most recently used
            makeRecentlyUsed(key);
        }else{
            dll.push_front(key);
            mp[key] = {dll.begin(),value};
            n--;
        }

        if(n<0){
            int key_tobe_del = dll.back();
            mp.erase(key_tobe_del);

            dll.pop_back();

            n++;
        } 
    }
};

int main(){
    LRUCache Cac(2);
    Cac.put(1,10);
    Cac.put(2,20);
    cout<<Cac.get(1)<<endl;
    Cac.put(3,30);
    cout<<Cac.get(2);

    return 0;
}