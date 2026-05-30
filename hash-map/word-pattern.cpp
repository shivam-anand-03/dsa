class Solution
{
public:
    bool wordPattern(string pattern, string s)
    {
        vector<string> words;
        stringstream ss(s);
        string token;

        while (getline(ss, token, ' '))
        {
            words.push_back(token);
        }

        if (words.size() != pattern.size())
            return false;

        unordered_map<string, char> map;
        set<char> used;

        for (int i = 0; i < pattern.size(); i++)
        {
            string word = words[i];
            char ch = pattern[i];

            // New mapping
            // check word presnt in map -> No
            if (map.find(word) == map.end())
            {
                // character already used by another word
                if (used.find(ch) != used.end())
                    return false;

                map[word] = ch;
                used.insert(ch);
            }
            // Existing word → mapping must match
            else
            {
                if (map[word] != ch)
                    return false;
            }
        }

        return true;
    }
};