class Solution {
public:
    bool canJump(vector<int>& nums) {
        if (nums[0]==0 && nums.size()!=1) return false;
        int reach=0, i=0;
        for (i=0; i<nums.size()-1; i++)
        {
            if (i>reach) return false;
            int temp=nums[i]+i;
            if (reach<temp)
            {
                reach=temp;
            }
        }
        if (nums.size()-1<=reach)
        {
            return true;
        }
        return false;
    }
};