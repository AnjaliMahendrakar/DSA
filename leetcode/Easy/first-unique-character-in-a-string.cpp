// Problem: First Unique Character in a String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/first-unique-character-in-a-string/
// Solved on: 2026-12-02T17:46:59.996Z

class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char , int> freq ; 

        for ( int i = 0 ; i < s.length() ; i++){
            freq[s[i]] ++ ; 
        }
        for( int i = 0 ; i < s.length() ; i++){
            if(freq[s[i]] == 1 ) return i ; 
        }
        return -1 ; 
       
        
    }
};