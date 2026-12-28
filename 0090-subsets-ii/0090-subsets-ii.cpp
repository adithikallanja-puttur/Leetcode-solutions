class Solution {
public:
vector<vector<int>>ans;
vector<int>temp;
void solve(vector<int>&nums,int i)
{
    if(i==nums.size())
    {
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    solve(nums,i+1);
    temp.pop_back();
    while(i+1<nums.size() && nums[i]==nums[i+1])
    {
        i++;

    }
    solve(nums,i+1);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        solve(nums,0);
        return ans;
        
    }
};