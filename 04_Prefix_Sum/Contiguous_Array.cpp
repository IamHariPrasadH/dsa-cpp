/**
PIVOT:zero-sum subarray problem.
Recognizing that the earliest position matters rather than the frequency of a
prefix sum.
SYNTAX:auto it = firstOccurence.find(balance);
        firstOccurence[balance] = i + 1;
 * Problem: Contiguous Array
 * Platform: LeetCode / GPT
 * Pattern:Prefix Sum,Hash Map
 * Complexity:
 *   - Time:  O(n)
 *   - Space: O(n)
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
    unordered_map<int, int> firstOccurence;
    firstOccurence[0] = 0;
    int balance = 0;
    int maxLen = 0;
    for (int i = 0; i < nums.size(); i++) {
      if (nums[i] == 0)
        balance--;
      else
        balance++;
      auto it = firstOccurence.find(balance);
      if (it != firstOccurence.end())
        maxLen = max(maxLen, (i - it->second) + 1);
      else
        firstOccurence[balance] = i + 1;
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

  cout << sol.solve({1, 1, 0, 1, 0});
  cout << sol.solve({0, 1});
  cout << sol.solve({0, 1, 0, 1, 0, 1});

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
