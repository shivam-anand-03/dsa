#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isIsomorphic(string s, string t)
    {
        unordered_map<char, char> mapST;
        unordered_map<char, char> mapTS;

        for (int i = 0; i < s.size(); i++)
        {
            char c1 = s[i];
            char c2 = t[i];

            // Check s -> t mapping
            if (mapST.count(c1))
            {
                if (mapST[c1] != c2)
                {
                    return false;
                }
                else
                {
                    mapST[c1] = c2;
                }
            }
            // Check t -> s mapping
            if (mapTS.count(c2))
            {
                if (mapST[c2] != c1)
                {
                    return false;
                }
                else
                {
                    mapST[c2] = c1;
                }
            }
        }
    }
};