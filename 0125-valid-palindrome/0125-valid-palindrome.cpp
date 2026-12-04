class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.size()-1;
        bool flag=true;
        while(i<j)
        {
            if(!isalnum(s[i]))i++;
            else if(!isalnum(s[j]))j--;
            else
            {
                if(tolower(s[i])!=tolower(s[j])) 
                {flag=false;
                 break;
                }
                i++;
                j--;
            }
            
        }
        return flag;
        
    }
};