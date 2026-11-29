// Problem: Selection Sort
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/selection-sort/1
// Solved on: 2026-11-29T07:25:44.425Z

class Solution {
  public:
    void selectionSort(vector<int> &arr) {
        // code here
        int n = arr.size() ; 
        for ( int i = 0 ; i <= n-2 ; i ++){
            
            int mini =  i ; 
            for ( int j = i ;  j <= n - 1 ; j++){
                if (arr[j] < arr[mini] ) {
                    mini = j ; 
                }
            }
            swap(arr[mini] , arr[i]) ;
        }
    }
};