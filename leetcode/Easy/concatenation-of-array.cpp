// Problem: Concatenation of Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/concatenation-of-array/
// Solved on: 2026-11-29T16:10:58.608Z

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {

        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            ans.push_back(nums[i]);
        }

        for (int i = 0; i < nums.size(); i++) {
            ans.push_back(nums[i]);
        }

        return ans; 


        
    }
};