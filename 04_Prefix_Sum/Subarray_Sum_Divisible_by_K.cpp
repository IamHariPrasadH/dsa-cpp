/**
PIVOT:Sometimes storing the mathematical equivalence could be the answer.
 * Problem: Subarray Sum Divisible by K
 * Platform: LeetCode / GPT
 * Pattern: Prefix Sum
 * Complexity:
 *   - Time:  O(n+k)
 *   - Space: O(k)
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
    vector<int> remainders(k);
    remainders[0] = 1;
    int currSum = 0;
    int totalSubarray = 0;
    // for (int i = 0; i < nums.size(); i++) {
    //   currSum += nums[i];
    //   int tempRem = currSum % k;
    //   if (tempRem < 0) {
    //     tempRem = k + tempRem;
    //   }
    //   totalSubarray += remainders[tempRem];
    //   remainders[tempRem]++;
    //   }
    // commented code does the same as below code ,but we track the current
    // prefix sum above and current remainder below
    int currRem = 0;
    for (int i = 0; i < nums.size(); i++) {
      int temp = nums[i] % k;
      if (temp < 0)
        temp = k + temp;
      currRem += temp;
      currRem = currRem % k;
      totalSubarray += remainders[currRem];
      remainders[currRem]++;
    }
    return totalSubarray;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[4,5,0,-2,-3,1]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve(nums, 5);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
