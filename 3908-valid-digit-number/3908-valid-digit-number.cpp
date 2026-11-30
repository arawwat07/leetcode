class Solution {
public:
    bool validDigit(int n, int x) {
        int num=n;
        int flag=0;
        int temp;
        while (n>0)
        {
            temp=n%10;
            if (temp==x)
            {
                flag=1;
            }
            n=n/10;
        }
        if (flag==1 && temp!=x)
        {
            return true;
        }
        return false;
    }
};