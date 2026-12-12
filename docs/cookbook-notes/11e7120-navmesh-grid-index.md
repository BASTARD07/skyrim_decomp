# 0x11e7120 BSNavmesh::GetGridCellIndex

<!-- tags: wall/inlining, wall/register-schedule, construct/float -->

- Function: 0x11e7120 BSNavmesh::GetGridCellIndex
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 188/188 aligned bytes, local PASS
- Attempts: 7 counted comparisons to first PASS across the original and split units, including 4 in the split unit.

## What differed

The default recipe left a runtime rounding call or a different correction for negative fractions. With the fast floating-point recipe both floor operations expanded inline, but reading the grid size before rounding the column still moved the size calculation too early.

## Spellings tried that did not help

Changing the math header or manually spelling the correction under the default recipe did not recover the inline sequence. After delaying the size read, swapping the factors in the final product alone left the same register choices and 96/188 aligned bytes.

## Spelling that fixed it

Compute the two relative coordinates first. Under the fast floating-point recipe convert the result of the first floorf to int before forming a signed last index. Clamp the column and the floored row against that index, testing the upper bound first. Use the original unsigned grid size directly in the final product instead of carrying a signed copy of the dimension.

```cpp
const int columnIndex = static_cast<int>(floorf(column));
const int last = static_cast<int>(meshGrid.gridSize) - 1;
const int x = NavmeshClampGridIndex(columnIndex, last);
const int y = NavmeshClampGridIndex(static_cast<int>(floorf(row)), last);
return x + y * meshGrid.gridSize;
```
