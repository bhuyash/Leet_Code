class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128,0);
        for(char ch: s)
        {
            freq[ch]++;
        }
        vector<string> bucket(s.size()+1);
        for(int i=0;i<128;i++)
        {
            if(freq[i]>0)
            {
                bucket[freq[i]]+=(char)i;
            }
        }
        string ans;
        for(int i=bucket.size()-1;i>=1;i--)
        {
            for(char ch :  bucket[i])
            {
                ans.append(i,ch);
            }
        }
        return ans;
    }
};