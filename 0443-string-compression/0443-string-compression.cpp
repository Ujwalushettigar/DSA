class Solution {
public:
    int compress(vector<char>& chars) {
        int k=0;
        chars[k++]=chars[0];
        int j=1;
        for(int i=1;i<chars.size();i++)
        {
            if(chars[i]!=chars[i-1])
            {
                if(j>1)
                {
                    for(char d:to_string(j))
                    {
                        chars[k++]=d;
                    }
                }
                j=1;
                chars[k++]=chars[i];
            }
            else
            {
                j++;
            }
        }
        if(j>1)
        {
            for(char d:to_string(j))
            {
                chars[k++]=d;
            }
        }
        return k;
    }
};