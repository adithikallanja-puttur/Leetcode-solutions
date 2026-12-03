class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        sort(prices.begin(),prices.end());
        int k=prices[0]+prices[1];
        if(k>money)
        return money;
        else if(k==money)
        return  0;
        else return (money-k);
    }
};