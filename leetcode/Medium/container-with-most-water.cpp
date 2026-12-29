// Problem: Container With Most Water
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/container-with-most-water/
// Solved on: 2026-12-29T00:16:51.827Z

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0 ; 
        int right = height.size() - 1 ; 

        int maxArea = 0 ; 

        while(left < right){
            int width = right - left ; 
            int h = min(height[left] , height[right]) ; 

            int area = width * h ; 

            maxArea = max(area , maxArea) ; 

            if(height[left] < height[right]) left++ ; 
            else right-- ; 
        }
        return maxArea ; 

       
        
    }
};