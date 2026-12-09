// Problem: Squares of a Sorted Array
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/squares-of-a-sorted-array/
// Solved on: 2026-12-09T14:03:09.113Z

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        int n = nums.size() ; 
        vector <int> arr(n) ; 

        int left = 0 ; 
        int right = n - 1 ;
        int index = n - 1 ;  

        while ( left <= right){
            if(abs(nums[left]) > abs(nums[right])){
                arr[index] = nums[left] * nums[left] ; 
                left ++ ; 
            }
            else{
                arr[index] = nums[right] * nums[right] ; 
                right-- ; 
            }
            index -- ; 


        }
        return arr ; 



        
    }
};