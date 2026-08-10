class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        unordered_map<vector<int>, vector<string>> map;

        for (string &s : strs)
        {
            vector<int> count(26, 0);

            for (char ch : s)
            {
                count[ch - 'a']++;
            }

            map[count].push_back(s);
        }

        vector<vector<string>> ans;
        
        for (auto &pair : map)
        {
            ans.push_back(pair.second);
        }

        return ans;
    }
};
