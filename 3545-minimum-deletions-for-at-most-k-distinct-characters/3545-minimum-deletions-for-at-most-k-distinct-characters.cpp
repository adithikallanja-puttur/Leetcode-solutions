class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>f;
        for(char ch:s)
        {
            f[ch]++;
        }
        vector<int>v;
        for(auto it:f)
        v.push_back(it.second);
        sort(v.begin(),v.end());
        if(v.size()-k<=0)
        return 0;
        int d=v.size()-k;
        int sm=0;
        for(int i=0;i<d;i++)
        sm=sm+v[i];
        return sm;



    }
};