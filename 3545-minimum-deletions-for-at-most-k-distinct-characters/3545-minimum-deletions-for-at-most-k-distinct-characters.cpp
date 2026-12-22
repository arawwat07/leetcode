class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> c;
        int i=0; 
        while (i<s.length())
        {
            c[s[i]]++;
            i++;
        }
        vector<int> v;
        int count=0;
        for (auto it:c)
        {
            v.push_back(it.second);
            count++;
        }
        sort(v.begin(),v.end());
        if (count<k)
        {
            return 0;
        }
        count=count-k;
        int sum=0;
        for (i=0; i<count; i++)
        {
            sum=sum+v[i];
        }
        return sum;
    }
};