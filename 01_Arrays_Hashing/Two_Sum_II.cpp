/**
// PIVOT: Search space reduction
// SYNTAX: N/A
 * Problem: Two Sum II
 * Platform: LeetCode / GPT
 * Pattern:
 * Complexity:
 *   - Time:  O(n)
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
    int front = 0;
    int rear = nums.size() - 1;
    while (front < rear) {
      int currSum = nums[front] + nums[rear];
      if (currSum < k)
        front++;
      else if (currSum > k)
        rear--;
      else
        return {front + 1, rear + 1};
    }
    return {-1, -1};
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  sol.solve(nums, 18);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
