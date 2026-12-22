/**
SYNTAX:      for (auto weight : weights) {
        currCapacity += weight;
        if (currCapacity > mid) {
          currDay++;
          currCapacity = weight;
        }
 * Problem: Capacity to Ship Packages within D Days
 * Platform: LeetCode / GPT
 * Pattern:Binary Search
 * Complexity:
 *   - Time:  O(n log m)
 *   - Space: O(1)
 */

#include "../scripts/dsa_utils.hpp" // Utility parser
#include <algorithm>
#include <iostream>
#include <random>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  int solve(const vector<int> &weights, int days) {
    // Implementation
    int left = 0;
    int right = 0;
    for (auto weight : weights) {
      left = max(weight, left);
      right += weight;
    }
    int bestCapacity = 0;
    while (left <= right) {
      int mid = left + (right - left) / 2;
      int currCapacity = 0;
      int currDay = 1;
      for (auto weight : weights) {
        currCapacity += weight;
        if (currCapacity > mid) {
          currDay++;
          currCapacity = weight;
        }
      }
      if (currDay <= days) {
        bestCapacity = mid;
        right = mid - 1;
      } else {
        left = mid + 1;
      }
    }
    return bestCapacity;
  }
  // a hypothetical situation where negative weights are involved breaks this
  // algorithm and greedy approach doesnt promise the optimal solution anymore.
  // "If the alternative can ship a group of packages, greedy can also ship any
  // suffix of that group." This is statement depended on the weights being
  // nonnegative.
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve({1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, 5);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
