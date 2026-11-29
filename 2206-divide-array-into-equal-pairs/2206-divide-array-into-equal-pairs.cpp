class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int,int>f;
        for(int n:nums)
        f[n]++;
        for(auto it:f)
        {
            if(it.second%2!=0)
            return false;
        }
        return true;
    }
};