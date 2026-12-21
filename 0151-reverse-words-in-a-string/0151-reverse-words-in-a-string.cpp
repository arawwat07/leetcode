#include<bits/stdc++.h>
class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        string temp="";
        while (ss >> word) {
            temp += word + " ";
        }
        s = temp;
        s.pop_back();
        reverse(s.begin(),s.end());
        int i=0, start=0;
        for (i=0; i<=s.length(); i++)
        {
            if (i==s.length() || s[i]==' ')
            {
                reverse(s.begin()+start,s.begin()+i);
                start=i+1;
            }
        }
        return s;
    }
};