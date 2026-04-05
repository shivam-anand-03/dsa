#include <bits/stdc++.h>
using namespace std;

class MyHashMap
{
private:
    int size = 1009;

    vector<vector<pair<int, int>>> table;

    int hash(int key)
    {
        return key % size;
    }

public:
    MyHashMap()
    {
        table.resize(size);
    }

    void put(int key, int value)
    {
        int index = hash(key);

        for (auto &p : table[index])
        {
            if (p.first == key)
            {
                p.second = value;
                return;
            }
        }
        table[index].push_back({key, value});
    }

    int get(int key)
    {
        int index = hash(key);

        for (auto &p : table[index])
        {
            if (p.first == key)
            {
                return p.second;
            }
        }
        return -1;
    }

    void remove(int key)
    {
        int index = hash(key);

        auto &bucket = table[index];

        for (int i = 0; i < bucket.size(); i++)
        {
            if (bucket[i].first == key)
            {
                bucket.erase(bucket.begin() + i);
                return;
            }
        }
    }
};
