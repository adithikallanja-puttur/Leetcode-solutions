class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>f;
        for(string s:arr)
        f[s]++;
        vector<string>v;
        for(string s:arr)
        {
            if(f[s]==1)
            v.push_back(s);
        }
        if(v.size()<k)
        return "";
        else return v[k-1];
    }
};