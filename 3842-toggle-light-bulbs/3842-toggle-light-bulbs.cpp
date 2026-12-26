class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v;
        int i=0;
        sort(bulbs.begin(),bulbs.end());
        while (i<bulbs.size()-1)
        {
            if (bulbs[i]==bulbs[i+1])
            {
                i=i+2;
            }
            else 
            {
                v.push_back(bulbs[i]);
                i++;
            }
        }
        if (i<bulbs.size())
        {
            v.push_back(bulbs[i]);
        }
        return v;
    }
};