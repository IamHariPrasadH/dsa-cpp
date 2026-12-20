/**
PIVOT:
1. Establish the invariant first. The minimum must always remain inside the
search space.
2. Don't discard the midpoint unless you can prove that it cannot be the answer.
3. A sorted portion is useful because of what it tells you about the location of
the minimum.
4. The minimum is guaranteed to exist, unlike the target in ordinary binary
search.
5. Correct output does not necessarily mean correct complexity.
6. Every unsuccessful iteration must significantly reduce the search space to
maintain logarithmic complexity.
 * Problem: Find Minimum in Rotated Sorted Array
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
  int solve(const vector<int> &nums) {
    // Implementation
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    while (left < right) {
      int mid = left + (right - left) / 2;
      if (nums[mid] > nums[right]) {
        left = mid + 1;
      } else {
        right = mid;
      }
    }
    return nums[left];
  }
  int findMin(const vector<int> &nums) {
    // left-based binary search implementation
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    while (left < right) {
      int mid = left + (right - left) / 2;
      if (nums[left] > nums[right]) {
        if (nums[left] > nums[mid]) {
          left++;
          right = mid;
        } else {
          left = mid + 1;
        }
      } else {
        return nums[left];
      }
    }
    return nums[left];
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.findMin({{5, 6, 7, 8, 0, 1, 2, 3, 4}});

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
