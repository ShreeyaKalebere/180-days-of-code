# Day 73: Rat in a Maze

## Problem Statement
A rat starts at the top-left of an `n x n` grid (1 = open, 0 = blocked) and must reach the bottom-right moving `D`, `L`, `R`, `U` without revisiting cells. Print all paths in lexicographic order, or `-1` if there is none.

**Input:** `n`, then the grid.
**Output:** one path per line.

### Sample Input
```
4
1 0 0 0
1 1 0 1
1 1 0 0
0 1 1 1
```

### Sample Output
```
DDRDRR
DRDDRR
```

## Approach
_Explain your approach here._

## Complexity
- Time: O(4^(n^2)) worst
- Space: O(n^2)

## Key Learnings
_Record what you learned today._

## Status
🤖 Reference solution added automatically. Come back and solve it yourself!
