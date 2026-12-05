// Problem: Maximum Subarray
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-subarray/
// Solved on: 2026-12-05T15:16:40.704Z

class Solution {
public:
    int maxSubArray(vector<int>& nums) { 
        int maxi = INT_MIN ; 
        int sum = 0 ; 

        for ( int i = 0 ; i < nums.size(); i++){
            sum += nums[i]; 
            
            if(sum > maxi) maxi = sum ; 

            if(sum < 0) sum = 0 ; 

     
        }
        return maxi ; 

        
    }
};