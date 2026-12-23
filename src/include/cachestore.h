#ifndef CACHESTORE_H
#define CACHESTORE_H

#include <string>
#include <unordered_map>
#include <cstddef>


class CacheStore{
    private:
        std::unordered_map<std::string, std::string> store;

    public:
        void Set(const std::string& key, const std::string& value);
        std::string Get(const std::string& key);
        bool Delete(const std::string& key);
        bool Exists(const std::string& key);
        size_t Size();
        void Show();
};


#endif