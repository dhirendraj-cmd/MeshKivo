#include "cachestore.h"
#include <iostream>
#include <string>

using namespace std;


int main(void){
    CacheStore *caching = new CacheStore();

    string inputKey;
    string inputValue;

    cout << "set key: ";
    cin >> inputKey;

    cout << "set value: ";
    cin >> inputValue;

    caching->Set(inputKey, inputValue);

    caching->Show();



}

