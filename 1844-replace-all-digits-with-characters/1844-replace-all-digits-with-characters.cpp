class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i+=2)
        {
            char ch=s[i];
            if(i+1<s.size())
            {
                int shift=s[i+1]-'0';
                s[i+1]=ch+shift;
            }
        }
        return s;
    }
};