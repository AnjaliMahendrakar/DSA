// Problem: Find Pivot Index
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-pivot-index/
// Solved on: 2026-12-16T04:14:10.153Z

class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        for (int i = 0 ; i < nums.size() ; i++){
            int left_sum = 0 ; 
            int right_sum = 0 ; 

            for( int j = 0 ; j < i ; j++){
                left_sum = left_sum + nums[j]; 
            }
            for( int j = i + 1 ; j < nums.size() ; j++){
                right_sum = right_sum + nums[j] ; 
            }

            if( left_sum == right_sum) return i ; 
            
        }
        return -1 ; 



     

       
        
    }
};