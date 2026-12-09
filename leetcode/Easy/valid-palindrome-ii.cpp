// Problem: Valid Palindrome II
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-palindrome-ii/
// Solved on: 2026-12-09T08:59:41.704Z

class Solution {
public:

    bool check (string s){
         int left = 0 ; 
        int right = s.size() - 1 ; 

        while(left < right) {
            if(s[left] != s[right]) {
                return false ; 
            }
            left ++ ; 
            right -- ; 
        }

        return true ; 
    }
    bool validPalindrome(string s) {

        int left = 0 ; 
        int right = s.size() - 1 ; 

        while(left < right) {
            if(s[left] != s[right]) {
               
               string s1 = s ; 
               string s2 = s ; 

               s1.erase(left , 1) ; 
               s2.erase(right , 1) ; 

               return check(s1) || check(s2) ; 
            }
            left ++ ; 
            right -- ; 
        }

        return true ; 



        
        
    }
};