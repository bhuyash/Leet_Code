class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check="";
        for(int i=0;i<words.size();i++)
        {
            if(check==s) return true;
            check+=words[i];
        }
        if(check==s)return true;
        return false;
    }
};