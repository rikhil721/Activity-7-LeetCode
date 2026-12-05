## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Iteratively reversed node pointers in-place using three pointers (`prev`, `curr`, `next`) so each node points to its predecessor.

### Complexity
- Time: $O(N)$
- Space: $O(1)$

### Notes
Handles empty (`NULL`) and single-node lists gracefully without special-case branching.