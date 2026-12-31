class Solution {
public:
    int numberOfChild(int n, int k) {
        int position = 1;
        int cnt = 1;
        int right =1;
        int left = 1;
        for(int i=1;i<=k;i++)
        {
            if(right)
            {
                position++;
                cnt++;
            }
            else if(left)
            {
                position--;
                cnt--;
            }
            if(cnt==n)
            {
                right = 0;
                left = 1;
            }
            else if(cnt==1)
            {
                right = 1;
                left =0;
            }
            
        }
        return position-1;
        
    }
};