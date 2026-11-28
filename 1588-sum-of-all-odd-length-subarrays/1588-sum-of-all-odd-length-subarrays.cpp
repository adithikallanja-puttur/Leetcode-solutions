class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int s=0;
        for(int st=0;st<arr.size();st++)
        {
            for(int end=st;end<arr.size();end++)
            {  vector<int>v;
                for(int i=st;i<=end;i++)
                {
                        v.push_back(arr[i]);
                }
                if(v.size()%2==1)
                {
                    for(int j=0;j<v.size();j++)
                    s+=v[j];
                }
            }
        }
        return s;
    }
};