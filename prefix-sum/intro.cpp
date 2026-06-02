vector<int> buildPrefixSum(const vector<int> &nums)
{
    int n = (int)nums.size();
    vector<int> prefix(n);

    prefix[0] = nums[0];

    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + nums[i];
    }
    reurn prefix;
}

// Querying a Range Sum

