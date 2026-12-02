/**
// PIVOT:use cctype header provided functions more string validation and
manipulations ,prefer this over ascii ranges.Check the simplest edges cases too
like a string that could become an empty after processing
// SYNTAX:N/A
 * Problem: Valid Palindrome
 * Platform: LeetCode 125 / GPT
 * Pattern: Array,Twp Pointers
 * Complexity:
 *   - Time:  O(N)
 *   - Space: O(1)
 */

#include "../scripts/dsa_utils.hpp" // Utility parser
#include <algorithm>
#include <cctype>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  bool solve(const string &s) {
    // Implementation
    int front = 0;
    int rear = s.length() - 1;
    // bool checker = true;
    // char frontchar = '\0';
    while (front < rear) {
      while (!isalnum(s[front]) && (front < rear)) {
        front++;
      }
      while (!isalnum(s[rear]) && (front < rear)) {
        rear--;
      }
      char frontchar = tolower(s[front]);
      char rearchar = tolower(s[rear]);
      if (frontchar != rearchar) {
        return false;
      }
      front++;
      rear--;
    }
    return true;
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

  sol.solve("racecar"); // should return true

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
