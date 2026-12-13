class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int n=INT_MAX;
        int in=-1;
        for(int i=0;i<capacity.size();i++)
        {
            if(capacity[i]==itemSize){
            return i;
            }
            if(capacity[i]>itemSize)
            {
                if(capacity[i]<n)
                {
                    n=capacity[i];
                    in=i;
                }
            }


        }
        return in; 
    }
};