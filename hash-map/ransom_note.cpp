#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool canConstruct(string ransomNote, string magazine)
    {
        unordered_map<char, int> map;

        for (char ch : magazine)
        {
            map[ch]++;
        }

        for (char ch : ransomNote)
        {
            if (map.count(ch) && map[ch] > 0)
            {
                map[ch]--;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};