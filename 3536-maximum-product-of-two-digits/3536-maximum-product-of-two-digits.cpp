class Solution {
public:
    int maxProduct(int n) {
        vector<int> v;
        int temp;
        while (n>0)
        {
            temp=n%10;
            v.push_back(temp);
            n=n/10;
        }
        sort(v.begin(),v.end());
        return v[v.size()-1]*v[v.size()-2];
    }
};