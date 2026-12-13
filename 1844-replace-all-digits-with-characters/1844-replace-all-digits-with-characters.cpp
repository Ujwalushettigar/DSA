class Solution {
public:
    string replaceDigits(string s) {
        string t="";
        t+=s[0];
        for(int i=1;i<s.length();i++)
        {
            if(s[i]>='a' && s[i]<='z')
            {
                t+=s[i];
            }
            else
            {
                t+=s[i-1]+(s[i]-'0');
            }
        }
        return t;
    }
};