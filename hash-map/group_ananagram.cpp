class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (auto str : strs) {
            string temp = str;
            sort(temp.begin(), temp.end());  // sort individual string
            mp[temp].push_back(str);        // store original string
        }

        vector<vector<string>> res;
        for (auto it : mp) {
            res.push_back(it.second);   
        }

        return res;
    }
};  