class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(int i=0;i<words.size();i++)
        {
            string w=words[i];
            string r=w;
            reverse(w.begin(),w.end());
            if(w==r)
            return r;

        }
        return "";
    }
};