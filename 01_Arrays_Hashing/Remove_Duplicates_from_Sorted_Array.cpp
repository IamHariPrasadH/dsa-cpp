/**
// PIVOT:prefer copying instead of swapping when the optionis available
also think of the loop invariant each step
// SYNTAX: N/A
 * Problem: Remove Duplicates from Sorted Array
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
  int solve(vector<int> &nums) {
    // Implementation
    int anchor = 0;
    int scout = 1;
    if (nums.empty()) // use empty instead of size,more expressive
      return 0;
    while (scout < nums.size()) {
      if (nums[anchor] != nums[scout]) {
        anchor++;
        nums[anchor] = nums[scout];
        // further optimise by checking if both are in the same
        // index at the moment and skipping
        // previous comment is an oversight and should be safe to
        // ignore,additonal branching statements is not a worthy tradeoff for
        // occasional self integer self-assignment
      }
      scout++;
    }
    return anchor + 1;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[2,2,2,2,7,11,11,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  sol.solve(nums); //[2,7,11,15]

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
