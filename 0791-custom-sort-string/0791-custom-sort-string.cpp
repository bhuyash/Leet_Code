class Solution {
public:
    string customSortString(string order, string s) {
        int c=0;
        for(int i=0;i<order.size();i++)
        {
            for(int j=c;j<s.size();j++)
            {
                if(s[j]==order[i])
                {
                    swap(s[c],s[j]);
                    c++;
                }
            }
        }
        return s;
    }
};