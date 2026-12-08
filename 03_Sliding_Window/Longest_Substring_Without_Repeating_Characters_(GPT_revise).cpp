/**
// PIVOT: Revisted Problem,try to find happens every loop and what remains
unchaged after every loop.this most of the work needs to be done.
 * Problem: Longest Substring Without Repeating Characters (GPT_revise)
 * Platform: LeetCode / GPT
 * Pattern:
 * Complexity:
 *   - Time:  O(n)
 *   - Space: O(min(n,A)) where A=alphabet size
 */

#include "../scripts/dsa_utils.hpp" // Utility parser
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
  int solve(const vector<char> &string) {
    // Implementation
    int maxLen = 0;
    int anchor = 0;
    unordered_set<char> seen;
    for (int scout = 0; scout < string.size(); scout++) {
      while (seen.count(string[scout]) > 0) {
        seen.erase(string[anchor]);
        anchor++;
      }
      seen.insert(string[scout]);
      maxLen = max(maxLen, static_cast<int>(seen.size()));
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

  cout << sol.solve({'a', 'b', 'c', 'd', 'e'});

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
