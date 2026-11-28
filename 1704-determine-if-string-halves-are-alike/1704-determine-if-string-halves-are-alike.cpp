class Solution {
public:
    bool halvesAreAlike(string s) {
        int k=s.length()/2;
        int f=0,se=0;
        for(int i=0;i<k;i++)
        {
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'|| s[i]=='A'|| s[i]=='E' || s[i]=='O' || s[i]=='U' || s[i]=='I')
            f++;
        }
        for(int i=k;i<s.length();i++)
        {
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'|| s[i]=='A'|| s[i]=='E' || s[i]=='O' || s[i]=='U' || s[i]=='I')
            se++;
        }
        if(f==se)
        return true;
        else return false;
    }
};