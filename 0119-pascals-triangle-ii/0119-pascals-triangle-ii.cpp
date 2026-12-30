class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans(rowIndex+1);
        long long value=1;
        for(int i=0;i<=(rowIndex+1)/2;i++)
        {
            ans[i] = value;
            ans[rowIndex-i] =value;
            value= value * (rowIndex-i)/(i+1);
        }
        
        return ans;
    }
};