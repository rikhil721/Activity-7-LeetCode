## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Simulated a LIFO character stack using an array to push opening brackets and validate matching pairs whenever a closing bracket is encountered.

### Complexity
- Time: $O(N)$
- Space: $O(N)$

### Notes
Checked for underflow (`top == -1`) on closing brackets and verified `top == -1` at termination to catch unclosed opening brackets.