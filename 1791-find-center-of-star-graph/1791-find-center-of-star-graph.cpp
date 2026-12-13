class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>v1;
        vector<int>v2;
        for(int i=0;i<edges.size();i++)
        {
         v1=edges[i];
         v2=edges[i+1];
         break;   
        }
        
        int n=v1.size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(v1[i]==v2[j])
                return v1[i];
            }
        }
        return 0;
    }
};