// Problem: Intersection of Multiple Arrays
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/intersection-of-multiple-arrays/
// Solved on: 2026-12-02T16:57:03.754Z

class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {

        unordered_map<int , int> freq ; 

        for ( int i = 0 ; i < nums.size() ; i++) {
            for ( int j = 0 ; j < nums[i].size() ; j ++){
                freq[nums[i][j]]++ ; 
                

            }

        }
        vector <int> ans ; 

        for ( auto it : freq){
            if(it.second == nums.size()){
                ans.push_back(it.first) ; 
               sort(ans.begin() , ans.end()) ; 
            }
        }

        return ans ; 


      
    }
};