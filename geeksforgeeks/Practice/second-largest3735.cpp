// Problem: Second Largest
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/second-largest3735/1
// Solved on: 2026-11-29T09:55:13.979Z

class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int largest = -1 ; 
        int second_largest = -1 ; 
        
        for ( int i = 0 ; i < arr.size() ; i ++){
            if(arr[i] > largest ){
                second_largest = largest ; 
                largest = arr[i] ; 
            }
            else if (arr[i] < largest && arr[i] > second_largest) {
              second_largest = arr[i];
            }
        }
        return second_largest ; 
    }
};