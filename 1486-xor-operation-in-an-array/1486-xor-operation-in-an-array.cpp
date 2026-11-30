class Solution {
public:
    int xorOperation(int n, int start) {
        int i=0, size=n-1;
        vector<int> v;
        for (i=0; i<=size; i++)
        {
            v.push_back(start+2*i);
        }
        int t=0;
        for (i=0; i<=size; i++)
        {
            t=t^v[i];
        }
        return t;
    }
};