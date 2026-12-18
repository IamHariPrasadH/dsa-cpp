/**
PIVOT: The Lower bound and Upper bound of a number tells us the range in which
we could find a particular element even if it's not present in the data
structures;it provides potentially where it would have been as if it was there
the lower bound is inclusive and upper bound is exclusive [Lower bound ,Upper
bound)
 * Problem: Search Insert Position
 * Platform: LeetCode / GPT
 * Pattern:Binary Search
 * Complexity:
 *   - Time:  O(log n)
 *   - Space: O(1)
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
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    while (left <= right) {
      int mid = left + (right - left) / 2;
      if (nums[mid] == k)
        return mid;
      else if (nums[mid] > k)
        right = mid - 1;
      else
        left = mid + 1;
    }
    return left;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[1,2,5,6]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve(nums, 7);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
