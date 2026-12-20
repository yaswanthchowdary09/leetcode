class Solution {
public:
    int romanToInt(string s) {
        map<char,int>mpp;
        for(auto it:s)
        {
           if(it=='I')
           {
               mpp[it] =1;
           }
           else if(it=='V')
           {
               mpp[it] = 5;
           }
           else if(it=='X')
           {
               mpp[it] = 10;
           }
           else if(it=='L')
           {
               mpp[it] = 50;
           }
           else if(it=='C')
           {
               mpp[it] = 100;
           }
           else if(it=='D')
           {
               mpp[it] = 500;
           }
           else if(it=='M')
           {
               mpp[it] = 1000;
           }
        }
           int sum = 0; 
           int prev = 0;
           for(int i=s.size()-1;i>=0;i--)
           {
               int curr= mpp[s[i]];
               if(curr>=prev)
               {
                   sum = sum + curr;
               }
               else if(curr<prev)
               {
                   sum = sum - curr;
               }
               prev = curr;
           }
           return sum;               
    }
};