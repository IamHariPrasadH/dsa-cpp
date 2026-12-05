/**
// PIVOT: Use the window knowledge/data that we had previously to get the
updated window context data,this reduce the computation complexity.O(nk) to O(n)
// SYNTAX: currSum = currSum - nums[front - 1] + nums[front + k - 1]; //after
has slid
 * Problem: Maximum Sum Subarray of Size K
 * Platform: LeetCode / GfG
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
  int MaxSumSubarray(const vector<int> &nums, int k) {
    // Implementation
    int front = 0;
    // int maxSum = 0;
    int currSum = 0;
    for (int i = front; i < k; i++)
      currSum += nums[i];
    front++;
    int maxSum = currSum;
    while (front + k - 1 < nums.size()) {
      currSum = currSum - nums[front - 1] + nums[front + k - 1];
      if (currSum > maxSum)
        maxSum = currSum;
      front++;
    }
    return maxSum;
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
