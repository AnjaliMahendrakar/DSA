// Problem: Remove Element
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/remove-element/
// Solved on: 2026-12-13T17:19:34.162Z

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        int pointer = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] != val) {
                nums[pointer] = nums[i];
                pointer++;
            }
        }

        return pointer;
    }
}; 
        
    