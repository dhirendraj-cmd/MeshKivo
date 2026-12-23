#ifndef CACHE_H
#define CACHE_H

#include <string>
#include <unordered_map>

using namespace std;


class Cache{
    private:
        unordered_map<string, string> store;

    public:
        void Set(const string& key, const string& value);
        string Get(const string& key);
        bool Delete(const string& key);
        bool Exists(const string& key);
        size_t Size() const;
        void Show() const;
};




#endif