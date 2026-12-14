# 0x108cbd0 BhkBlendCollisionObject::IsEqual

<!-- tags: wall/control-flow, wall/register-schedule, construct/float -->

- Function: 0x108cbd0 BhkBlendCollisionObject::IsEqual
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: operand-order
- Best score: 83/83 aligned bytes, local PASS
- Attempts: 6 counted comparisons, including a final check with neutral field names.

## What differed

A failed base comparison must skip both derived reads. Once the base comparison succeeds, both float comparisons are evaluated even if the first fails. Distinguish the base guard from how the two field results are combined.

## Spellings tried that did not help

Putting only the first float comparison under the guard left an unconditional read. Guarding a single expression with two comparisons joined by bitwise AND recovered the control flow under the fast floating-point recipe, but the result needed a different temporary and both comparisons read the objects in reverse order.

## Spelling that fixed it

Keep the base result in one bool. Inside the success branch, assign the first field comparison to it, then use compound bitwise AND for the second. Put the other object's field on the left in both comparisons. Return that same bool after the guard. The two source changes were tested together.

```cpp
equal = other->unknown2C == unknown2C;
equal &= other->unknown28 == unknown28;
```
