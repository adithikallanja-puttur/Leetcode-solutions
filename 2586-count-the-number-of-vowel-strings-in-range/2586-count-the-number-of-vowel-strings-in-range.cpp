class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int  c=0;
        for(int i=left;i<=right;i++)
        {

            string a=words[i];
            if((isvowel(a[0]))==true && (isvowel(a[a.length()-1]))==true)
            c++;


        }


        return c;
    }
                        bool isvowel(char ch)
        {
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
                return true;
                else return false;
        }

    
};