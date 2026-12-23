#include "cachestore.h"
#include <string>
#include <iostream>

using namespace std;

void CacheStore::Set(const string& key, const string& value){

    // set key and value 
    store[key] = value;
}

string CacheStore::Get(const string& key){

    auto it = store.find(key);

    if(it == store.end()){
        return "No Such Key Exists. Please check";
    } 

    return it->second;
}

bool CacheStore::Delete(const string& key){

    auto it = store.find(key);

    if(it==store.end()){
        return false;
    }

    return true;
}


bool CacheStore::Exists(const string& key){

    auto it = store.find(key);

    if(it==store.end()){
        return false;
    }

    return true;

}


size_t CacheStore::Size(){

    return store.size();
}


void CacheStore::Show(){

    for(auto const& x: store){
        cout << x.first << " -> " << x.second << endl; 
    }
}



