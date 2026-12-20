class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sum=0;
        for(int i=0;i<chars.size();i++)
        {
            int c=0;
            for(int j=0;j<word.size();j++)
            {
                if(c>=limits[i])break;
                if(word[j]==chars[i]) c++;
            }
            sum+=c;
        }
        return sum;
    }
};