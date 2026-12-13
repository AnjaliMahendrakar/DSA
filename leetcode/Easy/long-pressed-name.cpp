// Problem: Long Pressed Name
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/long-pressed-name/
// Solved on: 2026-12-13T17:35:50.618Z

class Solution {
public:
    bool isLongPressedName(string name, string typed) {

        int i = 0;
        int j = 0;

        while(j < typed.size()) {

            if(i < name.size() && name[i] == typed[j]) {
                i++;
                j++;
            }

            else if(j > 0 && typed[j] == typed[j-1]) {
                j++;
            }

            else {
                return false;
            }
        }

        return i == name.size();
    }
};