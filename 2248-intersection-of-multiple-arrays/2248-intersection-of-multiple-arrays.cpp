class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int c=nums.size();
        unordered_map<int,int>f;
        vector<int>v;
        for(int i=0;i<nums.size();i++)
        {
            v=nums[i];
            for(int n:v)
            f[n]++;
        }
        vector<int>v1;
        for(auto it:f)
        {
            if(it.second==c)
            v1.push_back(it.first);
        }
        if(v1.empty())
        return {};
        sort(v1.begin(),v1.end());
        return v1;
    }
};