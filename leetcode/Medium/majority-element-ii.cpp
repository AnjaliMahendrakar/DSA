// Problem: Majority Element II
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/majority-element-ii/
// Solved on: 2026-12-04T09:25:44.228Z

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0 , candidate2 = 0 ;
        int count1 = 0 , count2 = 0 ;

        for ( int i = 0 ; i < nums.size() ; i++){
            if ( count1 == 0 && nums[i] != candidate2) {
                candidate1 = nums[i];
                count1++ ; 
            }
            else if ( nums[i] == candidate1) {
                count1++ ; 
            }
            else if(count2 == 0 && nums[i] != candidate1){
                candidate2 = nums[i];
                count2++ ; 
            }
            else if( nums[i] == candidate2){
                count2++ ; 
            }
            else {
                count1 -- ;
                count2 -- ; 
            }

        }
         
        int freq1 = 0 ; 
        int freq2 = 0 ; 

        for ( int i = 0 ; i < nums.size() ; i++){
            if ( nums[i] == candidate1) {
                freq1++ ;
            }
            else if(nums[i] == candidate2){
                freq2++ ; 
            }
        }
        
        vector<int> ans ; 

        if(freq1 > nums.size() / 3){
            ans.push_back(candidate1) ; 
        }

        if(freq2 > nums.size() / 3){
            ans.push_back(candidate2) ;
        }

        return ans ; 
        
    }
};