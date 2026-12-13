class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int s=nums[0];
        for(int i=0;i<nums.size()-1;i++)
        {
            if(nums[i+1]-1==nums[i])
            s+=nums[i+1];
            else break;
        }
        while(find(nums.begin(),nums.end(),s)!=nums.end())
        s++;
        return s;
    }
};