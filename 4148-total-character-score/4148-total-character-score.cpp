class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26, 0);

        for(char ch : word)
            freq[ch-'a']++;

        int sum = 0;

        for(int i = 0; i < chars.size(); i++)
        {
            sum += min(freq[chars[i]-'a'], limits[i]);
        }

        return sum;
    }
};