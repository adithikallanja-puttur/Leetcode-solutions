class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        unordered_map<int,int>f;
        for(int n:nums)
        f[n]++;
        int c=0,r=0;
        for(auto it:f)
        {
            c=c+it.second/2;
            r=r+it.second%2;
            
        }
        return {c,r};
    }
};