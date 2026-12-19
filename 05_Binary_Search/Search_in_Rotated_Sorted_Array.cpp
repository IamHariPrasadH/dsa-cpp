/**
PIVOT:Every rotated sorted array will have a sorted half
"if you have an oracle that can tell one part is lie and you know for sure there
only one lie atmost,you don't need a oracle which can predict the whole
truth" Deduce the whole truth from the half knowledge you have (ignore the
analogy ,even I dont understand it)
 * Problem: Search in Rotated Sorted Array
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
      else if (nums[left] <= nums[mid]) {
        if ((nums[left] <= k) && (k < nums[mid])) {
          right = mid - 1;

        } else {
          left = mid + 1;
        }
      } else {
        if ((nums[right] >= k) && (nums[mid] < k)) {
          left = mid + 1;
        } else {
          right = mid - 1;
        }
      }
    }
    return -1;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[6,7,0,1,2,4,5]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve(nums, 5);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
