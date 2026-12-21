/**
PIVOT: think where else can be binary serach applied if it's not suitable for
the given data.What other ordered data can be interpreted.
 * Problem: Koko Eating Bananas
 * Platform: LeetCode / GPT
 * Pattern:Binary Search
 * Complexity:
 *   - Time:  O(M log n) where n is largest pile and M is number of piles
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
  int solve(const vector<int> &piles, int h) {
    // Implementation
    int upper = 0;
    int lower = 1;
    int mid = 0;
    int bestSpeed = 0;
    for (int num : piles)
      upper = max(upper, num);
    while (lower <= upper) {
      long long requiredhrs = 0;
      mid = lower + (upper - lower) / 2;
      for (int num : piles) {
        // think of a better way without if else(mathematically)
        if (num % mid == 0) {
          requiredhrs += (num / mid);
        } else {
          requiredhrs += (num / mid) + 1;
        }
      }
      if (requiredhrs <= h) {
        bestSpeed = mid;
        upper = mid - 1;
      } else {
        lower = mid + 1;
      }
    }
    return bestSpeed;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  vector<int> nums = dsa::parseVector("[8,16,24]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve(nums, 12);

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
