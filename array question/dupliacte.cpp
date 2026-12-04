/*
=====================================================================
PROBLEM: Find All Duplicates in Order of First Appearance
=====================================================================

Given an integer array arr[], return a list containing all distinct
elements that appear more than once in the array.

The returned list must keep the order in which these duplicate
elements FIRST appear in the original array.

Note:
  - Each duplicate element should appear exactly once in the result.
  - If no duplicates exist, return [-1].

Example 1:
  Input : arr[] = [1, 1, 2, 2]
  Output: [1, 2]
  Explanation: Both 1 and 2 appear more than once. The first
               appearance of 1 comes before the first appearance of 2.

Example 2:
  Input : arr[] = [2, 4, 1, 3, 4, 2, 2, 3]
  Output: [2, 4, 3]
  Explanation: 2, 4 and 3 are duplicates, returned in the order of
               their first appearance in the array.

Example 3:
  Input : arr[] = [1, 2, 3]
  Output: [-1]
  Explanation: No element repeats.

Constraints:
  1 <= arr.size(), arr[i] <= 10^5

=====================================================================
APPROACH (arrays only)
=====================================================================
1. Make a count array of size 100001. Index = value, content = how
   many times that value appears.
2. Pass 1: go through arr and do count[arr[i]]++.
3. Pass 2: go through arr from left to right.
     - If count[arr[i]] > 1, it is a duplicate, so add it to result.
     - Then set count[arr[i]] = 0 so it is not added a second time.
   Going left to right gives first-appearance order automatically.
4. If result is empty, return {-1}.

Dry run on [2, 4, 1, 3, 4, 2, 2, 3]:
  counts -> 2:3, 4:2, 1:1, 3:2
  2 -> add    result = [2]
  4 -> add    result = [2, 4]
  1 -> skip   (count is 1)
  3 -> add    result = [2, 4, 3]
  rest -> skip (count already set to 0)

Time Complexity : O(n)
Space Complexity: O(10^5), a fixed-size array
=====================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    vector<int> findDuplicates(vector<int>& arr) {
        vector<int> count(100001, 0);

        // Pass 1: count occurrences
        for (int i = 0; i < arr.size(); i++)
            count[arr[i]]++;

        // Pass 2: collect duplicates in first-appearance order
        vector<int> result;
        for (int i = 0; i < arr.size(); i++) {
            if (count[arr[i]] > 1) {
                result.push_back(arr[i]);
                count[arr[i]] = 0;   // mark as already added
            }
        }

        if (result.size() == 0)
            return {-1};
        return result;
    }
};

int main() {
    Solution s;

    vector<int> arr = {2, 4, 1, 3, 4, 2, 2, 3};
    vector<int> ans = s.findDuplicates(arr);

    for (int i = 0; i < ans.size(); i++)
        cout << ans[i] << " ";
    cout << endl;

    return 0;
}