class MyHashMap
{
private:
    static const int SIZE = 1000;

    vector<list<pair<int, int>>> buckets;

    int hashFunction(int key)
    {
        return key % SIZE;
    }

public:
    MyHashMap()
    {
        buckets.resize(1000);
    }

    void put(int key, int value)
    {
        int index = hashFunction(key);
        for (auto &it : buckets[index])
        {
            if (it.first == key)
            {
                it.second = value;
                return;
            }
        }
    }

    int get(int key)
    {
    }

    void remove(int key)
    {
    }
};
