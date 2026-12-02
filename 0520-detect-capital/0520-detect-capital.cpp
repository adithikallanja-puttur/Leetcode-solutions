class Solution {
public:
    bool detectCapitalUse(string word) {
        string to="";
        for(int ch:word)
        {
            char k=tolower(ch);
            to=to+k;
        }
        if(to==word)
        return true;
        int l=0;
        int k=word.length();
        for(int ch:word)
        {
            if(toupper(ch)==ch)
            l++;
        }
        if(l==k)
        return true;
        bool f=isupper(word[0]);


        for(int i=1;i<word.length();i++)
        {
            
            if(isupper(word[i]))
            f=false;
        }
        return f;
    }
};