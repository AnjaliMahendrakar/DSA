// Problem: Two Sum
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/two-sum/
// Solved on: 2026-12-01T14:57:07.650Z

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int , int > mp ; 
        for ( int i = 0 ; i < nums.size() ; i++){
            int complement = target - nums[i] ;
            if ( mp.find(complement) != mp.end()) return {mp[complement] , i} ;
            mp[nums[i]] = i ; 
        }
        return {} ; 
 
       
    }
};