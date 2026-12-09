// Problem: Valid Palindrome
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-palindrome/
// Solved on: 2026-12-09T05:37:44.756Z

class Solution {
public:
    bool isPalindrome(string s) {

        string clean = "" ; 
        

        for ( int i = 0 ; i < s.size() ; i++){
            if(isalnum(s[i])) {
                clean += tolower(s[i]) ; 
                
            }
        }

        int left = 0 ; 
        int right = clean.size() - 1 ;

        while(left < right ) {
            if(clean[left] != clean[right]) {
                return false ; 
            }
            left ++ ; 
            right -- ; 
        }

        return true  ; 
        
    }
};