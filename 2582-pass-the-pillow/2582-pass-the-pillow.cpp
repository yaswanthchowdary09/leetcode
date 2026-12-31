class Solution {
public:
int passThePillow(int n, int time) {
        int position = 1;
        int cnt = 1;
        int right =1;
        int left = 1;
        for(int i=1;i<=time;i++)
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
        return position;
    }
};