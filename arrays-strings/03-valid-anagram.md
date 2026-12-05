## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Maintained a fixed-size frequency array of 26 integers for lowercase English letters, incrementing counts for string `s` and decrementing for string `t`, then verifying all buckets equal zero.

### Complexity
- Time: $O(N)$
- Space: $O(1)$ (fixed 26-element array)

### Notes
Checking string length equality upfront avoids unnecessary traversal when lengths differ.