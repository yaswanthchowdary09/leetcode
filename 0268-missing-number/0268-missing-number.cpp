class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int miss_num;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=i)
            {
                miss_num = i;
                break;
            }
        }
        return miss_num;
        
    }
};