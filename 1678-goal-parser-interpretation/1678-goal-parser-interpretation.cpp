class Solution {
public:
    string interpret(string command) {
        string ans="";
        for(int i=0;i<command.length();i++)
        {
            if(command[i]=='G')
            ans=ans+command[i];
            if(command[i]=='(')
            {
                if(command[i+1]==')')
                ans=ans+"o";
                if(command[i+1]=='a')
                ans=ans+"al";
            }
        }
        return ans;
    }
};