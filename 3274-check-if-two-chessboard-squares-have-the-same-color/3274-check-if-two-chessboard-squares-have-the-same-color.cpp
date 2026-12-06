class Solution {
public:
    bool checkTwoChessboards(string coordinate1, string coordinate2) {
        string a=colour(coordinate1);
        string b=colour(coordinate2);
        if(a==b)
        return true;
        else return false;
        
    }
            string colour(string coordinates){
        if((coordinates[0]=='a' || coordinates[0]=='c'|| coordinates[0]=='e' || coordinates[0]=='g') && coordinates[1]%2==0)
         return "white";
         else if((coordinates[0]=='a' || coordinates[0]=='c'|| coordinates[0]=='e' || coordinates[0]=='g') && coordinates[1]%2==1)
         return "black";
         else if((coordinates[0]=='b' || coordinates[0]=='d'|| coordinates[0]=='f' || coordinates[0]=='h') && coordinates[1]%2==1)
         return "white";
         else return "black";
            }
        
};
        
