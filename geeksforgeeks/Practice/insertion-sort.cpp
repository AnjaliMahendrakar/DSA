// Problem: Insertion Sort
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/insertion-sort/1
// Solved on: 2026-11-29T09:21:54.444Z

class Solution {
  public:
    void insertionSort(vector<int>& arr) {
        // code here
        int n = arr.size() ; 
        for ( int i = 0 ; i <= n - 1 ; i++){
            int j = i ; 
            while ( j > 0 && arr[j - 1 ] > arr[j]){
                swap(arr[j- 1] , arr[j]);
                
                j-- ; 
            }
        }
    }
};