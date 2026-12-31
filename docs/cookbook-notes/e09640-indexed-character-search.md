# 0xe09640 GFxStaticTextCharacter_e09640::GetCharIndexAtPoint_e09640

<!-- tags: construct/loop, construct/float, wall/register-schedule -->

- Function: 0xe09640 GFxStaticTextCharacter_e09640::GetCharIndexAtPoint_e09640
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 829/867 (aligned_matching_bytes)
- Attempts: 4

## What differed

The while loop with a pointer to the text object and a reference to its bounds preserved the instruction sequence. The running character count and current object exchanged registers. The for loop with an entry reference was fourteen bytes longer. The later glyph scan aligned in the best build. Check the two values that cross the inverse transform in the first loop. The scoped-count variant scored worse.

## Spellings tried that did not help

Compared a while loop with scoped indices, a reference to the current text object and a reference to the entire entry. Kept the closest point local.

## Spelling that fixed it

none
