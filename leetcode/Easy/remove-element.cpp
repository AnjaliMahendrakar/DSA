// Problem: Remove Element
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/remove-element/
// Solved on: 2026-12-13T17:14:16.187Z

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        vector <int> arr;

        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] != val) {
                arr.push_back(nums[i]) ; 
            }
        }

        for(int i = 0; i < arr.size(); i++) {
            nums[i] = arr[i];
        }

        int n = arr.size() ; 
        return n ; 
        
    }
};