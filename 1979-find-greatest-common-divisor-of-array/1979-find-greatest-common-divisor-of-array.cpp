class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int min=nums[0];
        int max=nums[nums.size()-1];
        int i=min;
        while (i>=2)
        {
            if (min%i==0 && max%i==0)
            {
                return i;
            }
            i--;
        }
        return 1;
    }
};