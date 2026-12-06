/**
// PIVOT: Use the window knowledge/data that we had previously to get the
updated window context data,this reduce the computation complexity.O(nk) to O(n)
// SYNTAX:
 * Problem: Minimum Size Subarray Sum
 * Platform: LeetCode / Gpt
 * Pattern:
 * Complexity:
 *   - Time:  O()
 *   - Space: O()
 */

#include "../scripts/dsa_utils.hpp" // Utility parser
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  int solve(const vector<int> &nums, int k) {
    // Implementation
    int front = 0;
    // int rear = 0;
    int currSum = 0;
    int len = nums.size() + 1;
    for (int rear = 0; rear < nums.size(); rear++) {
      // while (rear < nums.size()) {
      currSum += nums[rear];
      // rear++;
      // if (currSum >= k) {
      //   len = len > (rear - front) + 1 ? rear - front + 1 : len;
      // }
      // while (front < nums.size() && currSum >= k) {
      while (currSum >= k) {

        len = len > (rear - front) + 1 ? rear - front + 1
                                       : len; // could use min function instead
        currSum -= nums[front];
        front++;
      }
    }
    if (len > nums.size()) {
      return 0;
    } else {
      return len;
    }
  }
}
}
;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  sol.solve();

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
