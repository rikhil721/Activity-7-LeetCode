## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Maintained `left` and `right` search boundaries and repeatedly halved the search space by comparing the middle element against the target.

### Complexity
- Time: $O(\log N)$
- Space: $O(1)$

### Notes
Computed midpoint using `left + (right - left) / 2` to prevent integer overflow on large arrays.