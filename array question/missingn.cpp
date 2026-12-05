class Solution {
  public:
    int missingNum(vector<int>& arr) {
        // code here
     
             long long n = arr.size() + 1;
             long long sum = n * (n + 1) / 2;   // sum of 1..n

             long long arr_sum = 0;
             for (int i = 0; i < arr.size(); i++) {
                 arr_sum = arr_sum + arr[i];
             }

             return sum - arr_sum;
       
    }
};