class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=0;i<numRows;i++)
        {
             int value=1;
             ans.push_back(vector<int>(i+1));
            for(int j=0;j<=i;j++)
            {
                ans[i][j] = value;
                ans[i][i-j]= value;
                value= value * (i-j)/(j+1);
            }
        }
        return ans;
    }
};
        