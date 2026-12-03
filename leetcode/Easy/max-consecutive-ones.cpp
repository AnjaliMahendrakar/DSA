// Problem: Max Consecutive Ones
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/max-consecutive-ones/
// Solved on: 2026-12-03T15:53:12.766Z

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int count = 0 ; 
        int maxi = 0 ; 
        for ( int i = 0 ; i < nums.size() ; i++){
            if(nums[i] == 1 ) {
                count++ ; 
                maxi = max(maxi , count )  ;

            }
            else  count = 0 ; 
        }
        return maxi ; 
    }
};