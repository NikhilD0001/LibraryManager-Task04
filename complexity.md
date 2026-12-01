# Complexity Analysis

| Algorithm | Time complexity | Auxiliary space |
|---|---:|---:|
| Linear search by ID | O(n) | O(1) |
| Linear search by title | O(n) | O(1) |
| Binary search by ID | O(log n) | O(1) |
| Bubble sort by ID | O(n²) worst case; O(n) best case with early exit | O(1) |
| Selection sort by title | O(n²) | O(1) |
| Library report | O(n) | O(1) |

- **Linear search:** checks records sequentially until a match or end of collection.
- **Binary search:** halves the search interval each iteration; input must be sorted by ID.
- **Bubble sort:** compares adjacent items and swaps out-of-order pairs; early-exit optimization detects an already sorted list.
- **Selection sort:** finds the minimum title in the remaining unsorted portion and swaps it into place.
- **Report:** scans the collection once to count borrowed records.

The sorting routines modify the supplied vector in place; their auxiliary space is O(1).
