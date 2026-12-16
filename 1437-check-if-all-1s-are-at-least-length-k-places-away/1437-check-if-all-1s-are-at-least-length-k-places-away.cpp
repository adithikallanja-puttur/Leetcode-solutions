class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        vector<int>v;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            v.push_back(i);
        }
        if(v.size()==0)
        return true;
        sort(v.begin(),v.end());

        for(int i=0;i<v.size()-1;i++)
        {
            if(v[i+1]-v[i]<=k)
            return false;
        }
        return true;

    }
};