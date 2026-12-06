// Problem: Best Time to Buy and Sell Stock
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// Solved on: 2026-12-06T15:17:39.411Z

class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        if(n < 2) return 0;

        int currSum = 0;
        int maxi = 0;

        for(int i = 1; i < n; i++) {

            int diff = prices[i] - prices[i-1];

            currSum = max(diff, currSum + diff);

            maxi = max(maxi, currSum);
        }

        return maxi;
    }
};