// Problem: Find Pivot Index
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-pivot-index/
// Solved on: 2026-12-16T05:25:04.632Z

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size() ; 
        
        vector <int> prefix(n) ; 

        prefix[0] = nums[0] ;

        for(int i = 1 ; i < n ; i++){
            prefix[i] = prefix[i -1] + nums[i] ; 
        }
        int total = prefix[n - 1] ; 

        for(int i = 0 ; i < n ; i++){
            int left_sum = 0 ; 
            if(i > 0){
                left_sum = prefix[i - 1] ; 
            }

            int right_sum = total - prefix[i] ; 

            if(left_sum == right_sum) return i ; 
        }

        return -1 ; 
          
        
    }
};