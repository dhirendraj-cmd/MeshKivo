#include "cachestore.h"
#include <iostream>
#include <string>

using namespace std;


int main(void){
    CacheStore *caching = new CacheStore();

    string inputKey;
    string inputValue;

    while(true){
        cout << "Enter a key (type 'exit' to quit): ";
        getline(cin, inputKey);

        cout << "Enter a Value (type 'exit' to quit): ";
        getline(cin, inputValue);

        if(inputKey == "exit" || inputValue == "exit"){
            cout << "Exiting...." << endl;
            break;
        }

        caching->Set(inputKey, inputValue);

    }
    
    caching->Show();

}

