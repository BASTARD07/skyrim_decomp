# 0x256360 Owner256360::Function256360

<!-- tags: construct/float, wall/constant -->

- Function: 0x256360 Owner256360::Function256360
- Label: GUESS(low) STANDIN
- Outcome: unsolved
- Cause: constant-folding
- Best score: every byte equal with a spelling that nothing but the match supports, so the function is left out
- Attempts: 6

## What differed

The function hashes two coordinates into a non-negative integer and multiplies it by a float scale that it reads
from the program's constant data. Its representative, 0x256310, has the scale 1.0f / 1073741824.0f, which is
exactly two to the power of minus thirty, and that unit is in this pull request. The copies 0x256360, 0x2563b0 and
0x256400 have the same code, but each reads its own scale, 50, 151 and 214 float steps above two to the minus
thirty. Each of those scales equals 1.0f / N, computed in float, for a whole number N a little below two to the
thirty: 1073735424, 1073722496 and 1073714432.

This is also the family note for the 64 functions of this pull request, in 20 groups of equal code that no matched
function shares (three of them ship their representative alone). One member of each group was drafted by hand. A
generator copied it to the other members with their own names; where a value differs between members (an offset, a
size, a constant, a table slot), it was then set to the member's own, and compare checked every member. Each copy's
`Code origin:` line names its representative and says what was replaced.

## Spellings tried that did not help

- Other powers of two near the representative's scale (two to the minus twenty-nine, minus thirty-one, minus
  thirty-two): none gives the copy's value.
- `1.0f / 1073735424.0f`, the representative's form with the copy's own divisor: the compiler folds the division and
  stores the correctly rounded quotient, so every byte matches. But nothing in the code explains the divisor, so
  only the match supports the spelling, and the self-review counted it as one chosen for the match. The three
  copies are left out until a source for N is found, for example a constant of the code that calls them.

## Spelling that fixed it

none
