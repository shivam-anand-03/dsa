// 1. Use hash map to get freq of each char in string
// 2. Char max occurence put that on even indexes
// 3. Fill remaining chartcterst
// 4. Max occurence must be less than or equale to ( n + 1 ) / 2

class Solution
{
public:
    string reorganizeString(string s)
    {
        unordered_map<char, int> freq;

        // frequency count
        for (char ch : s)
        {
            freq[ch]++;
        }

        // Find max frequncy char
        char mostFreqChar;
        int maxFreq = 0;

        for (auto it : freq)
        {
        }
    }
};