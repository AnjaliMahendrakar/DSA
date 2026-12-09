// Problem: Squares of a Sorted Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/squares-of-a-sorted-array/
// Solved on: 2026-12-09T13:00:49.856Z

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        vector <int> arr ; 

        for ( int i = 0 ; i < nums.size() ; i++){
            arr.push_back(nums[i] * nums[i]);
           
        }
        sort(arr.begin() , arr.end()) ; 
        return arr ; 
        
    }
};