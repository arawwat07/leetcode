class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> v;
        int rows = matrix.size();
        int cols = matrix[0].size();
        int sum=0;
        for (int j=0; j<cols; j++)
        {   
            sum=0;
            for (int i=0; i<rows; i++)
            {
                sum=sum+matrix[i][j];
            }
            v.push_back(sum);
        }
        return v;
    }
};