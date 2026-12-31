class Solution {
public:
    bool strongPasswordCheckerII(string password) {       
        if(password.size()<8)
        {
            return false;
        }
        int points = 0;
        int smallflag = 0;
        int bigflag = 0;
        int digitflag = 0,spcflag=0;
        char curr,prev = '?';
        for(auto it : password)
        {
            curr = it;
            if(curr==prev)
            {
                return false;
            }
            if(it>='a' && it<='z')
            {
                smallflag = 1;
            }
            else if(it>='A' && it<='Z')
            {
                bigflag =1;
            }
            else if(it>='0' && it<='9')
            {
                digitflag=1;
            }
            else
            {
                spcflag =1;
            }
           prev = it;
        }
        if(smallflag==0 || bigflag==0 || digitflag==0 || spcflag==0)
        {
            return false;
        }
        
        return true;
    }
};