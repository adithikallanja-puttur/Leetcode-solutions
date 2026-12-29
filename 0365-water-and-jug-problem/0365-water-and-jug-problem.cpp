class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(target>(x+y))
        return false;
        if(target%gcd(x,y)!=0)
        return false;
        return true;


    }
    int gcd(int m,int n)
    {
        while(n!=0)
        {
            int temp=m%n;
            m=n;
            n=temp;
        }
        return m;
    }
};