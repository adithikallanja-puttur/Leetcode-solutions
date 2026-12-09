class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int d=0,s=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<10)
            s+=nums[i];
            else d+=nums[i];
        }
        if(s==d)
        return false;
        else return true;
    }
};