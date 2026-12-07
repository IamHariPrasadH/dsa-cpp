/**
// PIVOT: Delegate tasks properly and unwind them , identify the loop invariants
// SYNTAX:N/A
 * Problem: Max Consecutive Ones III
 * Platform: LeetCode / GPT
 * Pattern:Sliding Window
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
    int maxLen = 0;
    // int curLen = 0;
    int zeroCount = 0;
    for (int rear = 0; rear < nums.size(); rear++) {
      if (nums[rear] == 0) {
        // if (zeroCount <= k) { unneccessary check,while loop guarantees
        zeroCount++;
        // }
        while (zeroCount > k) {
          if (nums[front] == 0) {
            zeroCount--;
          }
          front++;
        }
      }

      // if (zeroCount <= k) unncessary check ,while loop guarantees
      maxLen = max(maxLen, rear - front + 1);
    }
    return maxLen;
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

  cout << sol.solve({1, 0, 1, 1, 0, 0, 1, 1}, 2); // should return 6

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
