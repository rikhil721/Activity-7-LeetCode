## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used a two-pointer approach starting from both ends of the character array (`left = 0`, `right = sSize - 1`) and swapped characters in-place until the pointers met.

### Complexity
- Time: $O(N)$
- Space: $O(1)$

### Notes
Single-character and empty strings terminate immediately without unnecessary swaps.