class Solution {
public:
    string generateTheString(int n) {
        string s="";
        char a='a';
        char b='b';
        if(n%2==0)
        {
            for(int i=0;i<n-1;i++)
            {
                s=s+a;
            }
            s=s+b;
        }
        else{
        for(int i=0;i<n;i++){
            s=s+a;
        }
        }
        return s;
    }
};