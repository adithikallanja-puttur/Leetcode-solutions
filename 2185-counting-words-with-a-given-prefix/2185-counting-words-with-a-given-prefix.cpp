class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int c=0;
        string ans="";
        for(int i=0;i<words.size();i++){
            ans="";
        ans=ans+words[i];
            if(ans.find(pref)==0)
            c++;
        }
        return c;
    }
};