class Solution {
public:
    string removeOuterParentheses(string s) {
        int c=0;
        int ind=0;
        string ans="";
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='(')c++;
            else c--;
            if(i==ind)continue;
            else if(c==0)
            {
                ind=i+1;
                continue;
            }
            else ans+=s[i];
    

        }
        return ans;
    }
};