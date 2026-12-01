/**
// PIVOT: Remember to pass by reference anywhere possible and minimise the
auxilary space required
// SYNTAX: N/A
 * Problem: Reverse String
 * Platform: LeetCode / GPT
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
  void solve(string s) {
    // Implementation
    int front = 0;
    int rear = s.length() - 1;
    while (front < rear) {
      char temp = s[rear];
      s[rear] = s[front];
      s[front] = temp;

      front++;
      rear--;
    }
    cout << s;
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

  sol.solve("hello"); // olleh

  // Example Printers:
  // dsa::printVector(nums);
  // dsa::printMatrix(mat);
  // dsa::printLinkedList(head);

  return 0;
}
