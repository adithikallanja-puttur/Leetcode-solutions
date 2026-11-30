class Solution {
public:
    int maxPower(string s) {
        if(s.length()==1)
        return 1;
        int l=0;
        int m=INT_MIN;
        for(int i=0;i<s.length()-1;i++)
        {
            if(s[i]==s[i+1])
                l++;
             else l=0;   
            
            m=max(l,m);


        }
        return m+1;
    }
};