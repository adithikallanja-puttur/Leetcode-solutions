class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>f;
        for(int n:bulbs)
        f[n]++;
        vector<int>ans;
        for(auto it:f)
        {
            if(it.second%2==1)
            ans.push_back(it.first);
        }
        if(ans.empty())
        return {};
        sort(ans.begin(),ans.end());
        return ans;
    }
};