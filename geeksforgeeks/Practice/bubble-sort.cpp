// Problem: Bubble Sort
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/bubble-sort/1
// Solved on: 2026-11-29T08:21:28.523Z

class Solution {
  public:
    void bubbleSort(vector<int>& arr) {
        // code here
        int n = arr.size ();
        
        for ( int i = n - 1 ; i >=1 ; i --){
            int didswap = 0 ; 
            for ( int j = 0 ; j <= i - 1 ; j++){
                if ( arr[j] > arr[j + 1 ]){
                    swap(arr[j] , arr[j + 1 ]) ; 
                    didswap = 1 ; 
                }
            }
            if ( didswap == 0 ){
                break ; 
            }
        }
    }
};