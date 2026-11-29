// Problem: Largest in Array
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/largest-element-in-array4009/1
// Solved on: 2026-11-29T10:08:05.916Z

class Solution {
  public:
    int largest(vector<int> &arr) {
        // code here
        int max = 0 ; 
        for ( int i = 1 ; i < arr.size() ; i ++){
            if(arr[i] > arr[max]){
                max = i ; 
            }
        }
        return arr[max] ; 
    }
};
