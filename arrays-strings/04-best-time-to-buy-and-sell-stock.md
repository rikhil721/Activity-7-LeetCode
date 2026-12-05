## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Tracked the running minimum price encountered so far in a single pass and computed the maximum profit possible if sold on the current day.

### Complexity
- Time: $O(N)$
- Space: $O(1)$

### Notes
Handled monotonically decreasing arrays cleanly by initializing `maxProf = 0` so no negative profit is returned.