# 0xfdeec0 Objfdeec0::Functionfdeec0

<!-- tags: wall/register-schedule -->

- Function: 0xfdeec0 Objfdeec0::Functionfdeec0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 69/663 (aligned_matching_bytes)
- Attempts: 9

## What differed

The explicit translation matrix restores the offset path. The scaled inverse still keeps a different set of rows in registers.

## Spellings tried that did not help

Tried a shared transform, inverse rotation as nine scalar fields, transposed rows, direct matrix output and fast math.

## Spelling that fixed it

Unsolved. The copied rotation becomes vector loads. Transposing into a local transform makes the compiler keep extra scalar temporaries.
