/**
// PIVOT:Before implementing any hash map-based algorithm, explicitly define
what its key and value represent.
- Initialize the frequency of the empty prefix correctly.
- Calculate the required complement of the current prefix.
- Add the frequency of the complement, not merely one, to the result.
- Look up the complement before recording the current prefix.
// SYNTAX:  prefixFreq[currSum]++;

 * Problem: Subarray Sum Equals K
 * Platform: LeetCode / GPT
 * Pattern:Prefix Sum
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
  int solve(const vector<int> &nums, int k) {
    // Implementation
    unordered_map<int, int> prefixFreq;
    prefixFreq[0] = 1;
    int currSum = 0;
    int count = 0;
    for (int num : nums) {
      currSum += num;
      int comp = currSum - k;
      auto it = prefixFreq.find(comp);
      if (it != prefixFreq.end()) {
        count += it->second;
      }
      prefixFreq[currSum]++;
    }
    return count;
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

  cout << sol.solve({1, 2, 3}, 3);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
