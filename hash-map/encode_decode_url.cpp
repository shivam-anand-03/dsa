class Solution
{
public:
    unordered_map<int, string> map;
    int id = 0;
    // Encodes a URL to a shortened URL.
    string encode(string longUrl)
    {
        map[id] = longUrl;
        string shortUrl = "http://tinyurl.com/" + to_string(id);
        id++;
        return shortUrl;
    }

    // Decodes a shortened URL to its original URL.
    string decode(string shortUrl)
    {
        string key = shortUrl.substr(19);
        int id = stoi(key);
        return map[id];
    }
};