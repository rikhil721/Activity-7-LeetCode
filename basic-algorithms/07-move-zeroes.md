## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Used a two-pointer write-index strategy to compact all non-zero elements to the front of the array while preserving relative order, then filled remaining trailing indices with zeroes.

### Complexity
- Time: $O(N)$
- Space: $O(1)$

### Notes
Avoids unnecessary element swaps compared to naive bubble-shifting approaches.