/**
 * Problem: Range Sum Query : Immutable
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
private:
  vector<int> prefix;

public:
  Solution(const vector<int> &nums) {
    // Construct the prefix sum array
    prefix.resize(nums.size() + 1);
    prefix[0] = 0;
    for (int i = 0; i < nums.size(); i++) {
      prefix[i + 1] = prefix[i] + nums[i];
    }
  }

  int sumRange(int left, int right) {
    // Return the requested range sum
    return prefix[right + 1] - prefix[left];
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol({2, 4, 1, 5, 3});

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.sumRange(1, 4);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
