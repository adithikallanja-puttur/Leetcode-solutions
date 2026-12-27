class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int c=0;
        int co=0;
        for(int i=low;i<=high;i++)
        {
            if(even(i)%2==1)
            continue;
            else{
                int n=i;
                vector<int>v;
                while(n>0)
                {
                    int d=n%10;
                    v.push_back(d);
                    n/=10;
                }
                int ni=even(i);
                int s1=0,s2=0;
                for(int j=0;j<ni/2;j++)
                {
                    s1+=v[j];
                }
                for(int j=ni/2;j<ni;j++)
                s2+=v[j];
                if(s1==s2)
                c++;


            }
        }
             return c;
        
        }
        int even(int n)
        {  int co=0;
            while(n>0)
            {
                int d=n%10;
                co++;
                n/=10;
            }
            return co;
   
    }
};