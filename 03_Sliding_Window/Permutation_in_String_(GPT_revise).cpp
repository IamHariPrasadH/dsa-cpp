/**
// PIVOT:Two maps,order doesn't matter
// IMPORTANT: In C++ ,for a freq map with particular element count zero is not
equal to another freq map with the same element not present ;even when all other
elements are equal in count and presence
// SYNTAX:
// if (windowFreq[b[front]] == 0)
        windowFreq.erase(b[front]);
 * Problem: Permutation in String (GPT_revise)
 * Platform: LeetCode / GPT
 * Pattern:sliding window
 * Complexity:
 *   - Time:  O(m+n)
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
  bool solve(const string &a, const string &b) {
    // Implementation
    if (a.size() > b.size()) {
      return false;
    }
    unordered_map<char, int> targetFreq;
    unordered_map<char, int> windowFreq;

    for (int i = 0; i < a.size(); i++) {
      targetFreq[a[i]]++;
    } // creates the oracle to be compared with
    int front = 0;
    int rear = a.size() - 1;
    int radar = 0;
    while (radar <= rear) {
      windowFreq[b[radar++]]++;
    }
    if (windowFreq == targetFreq)
      return true;
    for (int i = 0; i < b.size() - a.size(); i++) {
      rear++;
      windowFreq[b[rear]]++;
      windowFreq[b[front]]--;
      if (windowFreq[b[front]] == 0)
        windowFreq.erase(b[front]);
      front++;
      if (windowFreq == targetFreq)
        return true;
    }
    return false;
  }
}; // FURTHER OPTIMIZATION
// Instead of front,rear ,radar ,i ;one variable is enough ,use offsets with
// that to create boundaries
//
// Here hashing doesn't have an role and since the possible values is limited to
// just 26 (lowercase alphabets),an array would have been sufficient
// guarantees O(1) lookup and lower overhead than freq map
// see freq array with direct addressing for more
// utlimately both have same asymptotic complexity

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  Solution sol;

  // Example Parsers:
  // vector<int> nums = dsa::parseVector("[2,7,11,15]");
  // vector<vector<int>> mat = dsa::parseMatrix("[[1,2],[3,4]]");
  // ListNode* head = dsa::parseLinkedList("[1,2,3,4,5]");

  cout << sol.solve("ab", "ba");
  cout << sol.solve("abc", "leccabe");
  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
