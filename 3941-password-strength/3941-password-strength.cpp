class Solution {
public:
    int passwordStrength(string password) {
        unordered_set<char>pass;
        for(int i=0;i<password.size();i++)
        {
            pass.insert(password[i]);
        }
        int strength=0;
        for(auto it :pass)
        {
            if(it>='a' && it<='z')
            {
                strength+=1;
            }
            else if(it>='A' && it<='Z')
            {
                strength+=2;
            }
            else if(it>='0' &&it<='9')
            {
                strength+=3;
            }
            else 
            {
                strength+=5;
            }
        }
        return strength;
        
    }
};