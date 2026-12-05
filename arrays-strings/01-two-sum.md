## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used nested iteration to check pairs of indices `(i, j)` where `j > i` until finding two elements whose sum equals the target.

### Complexity
- Time: $O(N^2)$
- Space: $O(1)$ auxiliary space

### Notes
Learned to handle duplicate values and negative numbers properly; a hash map reduces time complexity to $O(N)$ in languages with built-in hash tables.