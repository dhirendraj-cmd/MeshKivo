#include "cachestore.h"
#include <iostream>
#include <string>

using namespace std;


int main(void){
    CacheStore *caching = new CacheStore();

    string key, value;

    while(true){
        cout << "Enter a key (type 'exit' to quit): ";
        getline(cin, key);
        
        if(key == "exit"){
            cout << "Exiting...." << endl;
            break;

        }

        cout << "Enter a Value (type 'exit' to quit): ";
        getline(cin, value);


        caching->Set(key, key);

    }
    
    caching->Show();
    delete caching;
}

