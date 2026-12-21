# 0x256360 Owner256360::Function256360

<!-- tags: construct/float, wall/constant -->

- Function: 0x256360 Owner256360::Function256360
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: constant-folding
- Best score: every code byte equal before the fix, but the float constant that the function reads differed
- Attempts: 6

## What differed

The function hashes two coordinates into a non-negative integer and multiplies it by a float scale that it reads
from the program's constant data. Its representative, 0x256310, has the scale 1.0f / 1073741824.0f, which is
exactly two to the power of minus thirty. The copies of 0x256310 have the same code but each reads its own scale,
a few units in the last place larger. Read as floats, the three scales are the floats nearest to 1 / N for whole
numbers N a little below two to the thirty: 1073735424 for 0x256360, 1073722496 for 0x2563b0 and 1073714432 for
0x256400.

This is also the family note for the 79 functions of this pull request, in 23 groups of equal code that no matched
function shares (two of them ship their representative alone). One member of each group was drafted by hand. A generator copied it to the other members with
their own names; where a value differs between members (an offset, a size, a constant, a table slot), it was then
set to the member's own, and compare checked every member. Each copy's `Code origin:` line names its representative
and says what was replaced.

## Spellings tried that did not help

- Other powers of two near the representative's scale (two to the minus twenty-nine, minus thirty-one, minus
  thirty-two): none gives the copy's value.

## Spelling that fixed it

Write the scale the same way as the representative, with the copy's own divisor; the compiler folds the division
and stores the correctly rounded quotient:

```cpp
const float kScale = 1.0f / 1073735424.0f;
```
