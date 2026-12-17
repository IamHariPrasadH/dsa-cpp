/**
PIVOT: Binary search also provides the info above where the element could be and
could range to incase of duplicates;see lower and upper bounds
 * Problem: Find First and Last Position of Element in Sorted Array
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
  vector<int> solve(const vector<int> &nums, int k) {
    // Implementation
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;
    int firstOccurence = -1;
    int lastOccurence = -1;
    while (left <= right) {
      int mid = left + (right - left) / 2;
      if (nums[mid] == k) {
        firstOccurence = mid;
        right = mid - 1;
      } else if (nums[mid] > k) {
        right = mid - 1;

      } else {
        left = mid + 1;
      }
    }
    if (firstOccurence == -1)
      return {-1, -1}; // early exit when the first occrence is not found since
                       // element is not present
    left = 0;
    right = static_cast<int>(nums.size()) - 1;

    while (left <= right) {
      int mid = left + (right - left) / 2;
      if (nums[mid] == k) {
        lastOccurence = mid;
        left = mid + 1;
      } else if (nums[mid] > k) {
        right = mid - 1;

      } else {
        left = mid + 1;
      }
    }
    // can also fold both whiles into a single helper function with boolean
    // passed to identify what needs to be returned
    return {firstOccurence, lastOccurence};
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

  vector<int> nums = sol.solve({1, 3, 5}, 2);

  // Example Printers:
  dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
