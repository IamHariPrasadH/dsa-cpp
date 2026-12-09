/**
 * Problem: Permutation in String (GPT_revise)
 * Platform: LeetCode / GfG
 * Pattern:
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
  bool solve(const string &a, const string &b) {
    // Implementation
    unordered_map<char, int> targetFreq;
    unordered_map<char, int> windowFreq;

    for (int i = 0; i < a.size(); i++) {
      targetFreq[a[i]]++;
    }
    int front = 0;
    int rear = 0;
    int curr = 0;
    // check if s2 is larger than s1

    while (scout < s2.size() - 1) {
      int radar = anchor;
      if (anchor == 0) {
        while (radar <= scout) {
          char c = s2[radar];
          count2[c]++;
          if (count1[c] < count2[c]) {
            // count2[anchor]--;
            // break;
            count2[s2[anchor]]--;
            anchor++;
            scout++;
            continue;
          }
          if (count1[c] == count2[c]) {
            curr++;
          }
          radar++;
        }
        // anchor++;
        // scout++;
      } else {
        count2[s2[anchor - 1]]--;
        char c = s2[scout];
        count2[c]++;
        if (count1[c] < count2[c]) {
          // count2[anchor]--;
          continue;
        }
        if (count1[c] == count2[c]) {
          curr++;
        }
      }
      if (curr == s1.size())
        return true;
      anchor++;
      scout++;
    }
    return false;
  }
}
}
;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  sol.solve();

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
