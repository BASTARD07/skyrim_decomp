# 0x1072160 Obj1072160::Function1072160

<!-- tags: construct/loop -->

- Function: 0x1072160 Obj1072160::Function1072160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 262/610 (aligned_matching_bytes)
- Attempts: 6

## What differed

Component assignment and short indices give the right frame. The position and direction updates share an address and use a different loop counter.

## Spellings tried that did not help

Tried separate vector lanes for the destination, paired short indices, a shared interpolation step, and two loop forms.

## Spelling that fixed it

Unsolved. The controller may pass the target by reference separately from the end position passed to the solver.
