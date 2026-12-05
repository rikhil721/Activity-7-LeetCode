## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Used vertical scanning across character columns of the first string against all subsequent strings, truncating at the first mismatch or end-of-string boundary.

### Complexity
- Time: $O(S)$ where $S$ is the sum of all characters across all strings
- Space: $O(1)$

### Notes
Remembered to ensure strings passed in local tests are mutable character arrays when truncating in-place.