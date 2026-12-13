class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1)
        return strs[0];
     string s=strs[0];
     int c=0;
     int m=INT_MAX;
     for(int i=1;i<strs.size();i++)
     { c=0;
        string st=strs[i];
        for(int j=0;j<min(st.length(),s.length());j++)
        {
            if(s[j]==st[j])
            {
            c++;
            }
            else break;
           

            

        }
         m=min(c,m);
     }
     string ans="";
     for(int i=0;i<m;i++)
     ans=ans+s[i];
     return ans;   
    }
};