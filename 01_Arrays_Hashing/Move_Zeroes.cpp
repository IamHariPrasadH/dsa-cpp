/**
// PIVOT:scout has to keep runnning regardless but anchor only moves with reason
to move,and once anchor has a left a plae there's no going back and should be
the required result (see loop invariant)
// SYNTAX:
 * Problem: Move Zeroes
 * Platform: LeetCode 283/ GPT
 * Pattern:
 * Complexity:
 *   - Time:  O(N)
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
  void solve(vector<int> &nums) {
    // Implementation
    int anchor = 0;
    int scout = 0;
    while (scout < nums.size()) {
      if (nums[scout] != 0) {
        if (anchor != scout) {
          int temp = nums[scout];
          nums[scout] = nums[anchor];
          nums[anchor] = temp;
        }
        anchor++;
      }
      scout++; // common code for branching pathway should be independent of the
               // branches
    }
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[0,1,0,3,12]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  sol.solve(nums); //[1,3,12,0,0]

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
