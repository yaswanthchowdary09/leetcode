
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector <int> result(2);
        int n = nums.size();
        int i,j;
       for(i= 0; i<n-1;i++)
        {
            for(j =i+1;j<n;j++)
            {
                if(target == nums[i]+nums[j])
                {
                    result[0] = i;
                    result[1] = j;
                    break;
                }
            }
            if(result[0]+ result[1] == target)
            {
                break;
            }
        }
        return result;
    }
};