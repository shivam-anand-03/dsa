#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int numIdenticalPairs(vector<int> &nums)
    {
        unordered_map<int, int> map;
        int count = 0;

        for (int num : nums)
        {
            if (map.find(num) != map.end())
            {
                count += map[num];
                map[num]++;
            }
            else
            {
                map[num] = 1;
            }
        }

        return count;
    }
};