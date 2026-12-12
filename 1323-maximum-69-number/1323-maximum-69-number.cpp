class Solution {
public:
    int maximum69Number (int num) {
        int m=INT_MIN;
        vector<int>v;
        while(num>0)
        {
            int d=num%10;
            v.push_back(d);
            num/=10;
        }
        reverse(v.begin(),v.end());
        for(int i=0;i<v.size();i++)
        {
            if(v[i]==6){
            v[i]=9;
            break;
            }

        }
        int n=0;
        for(int i=0;i<v.size();i++)
        n=n*10+v[i];
        return n;
        
    }
};