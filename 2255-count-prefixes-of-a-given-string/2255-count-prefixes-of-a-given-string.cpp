class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        string ans="";
        int c=0;
        for(int i=0;i<words.size();i++)
        {  ans="";
            ans=ans+words[i];
    
            if(s.find(ans)==0)
             c++;
            
        }
        return c ;
    }
};