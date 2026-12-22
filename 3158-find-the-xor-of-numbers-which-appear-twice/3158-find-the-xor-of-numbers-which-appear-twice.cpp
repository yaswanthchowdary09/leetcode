class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int XOR = 0;
        unordered_set<int> repeat;
        for(int i=0;i<nums.size();i++)
        {
            int cnt = 0;
            for(int j= 0;j<nums.size();j++)
            {
                if(nums[i]== nums[j])
                {
                    cnt++;
                }
                if(cnt == 2)
                {
                    break;
                }
            }
            if(cnt ==2)
            {
                repeat.insert(nums[i]);
            }
        }
        for(auto it : repeat)
        {
            XOR = XOR ^ it;
        }
        return XOR; 
        
    }
};