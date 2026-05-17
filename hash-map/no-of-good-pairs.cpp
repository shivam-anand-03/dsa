//  1,2,3,1,1,3
class Solution
{
public:
    int numIdenticalPairs(vector<int> &nums)
    {
        unordered_map<int, int> map;
        int count = 0;

        for (int num : nums)
        {
            count += map[num];
            map[num]++;
        }

        return count;
    }
};