class Solution {
public:
    bool hasAlternatingBits(int n) {
        vector<int>v;
        while(n>0)
        {
            int d=n%2;
            v.push_back(d);
            n/=2;
            
        }
        for(int i=0;i<v.size()-1;i++)
        {
            if(abs(v[i]-v[i+1])!=1)
            return false;

        }
        return true;


    }
};