class Solution {
public:
    int secondHighest(string s) {
        int i=0;
        int fmax=-1, smax=-1, temp;
        while (i<s.length())
        {
            if (isdigit(s[i]))
            {
                temp=s[i]-'0';
                if (temp>fmax)
                {
                    smax=fmax;
                    fmax=temp;
                }
                else if (temp>smax && temp<fmax)
                {
                    smax=temp;
                }
            }
            i++;
        }
        return smax;
    }
};