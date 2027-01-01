# 0x1129570 Build

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1129570 Build
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 437/437 aligned matching bytes
- Attempts: 6

## What differed
Linking each pool with a moving pointer and freeing scratch storage through a one-argument helper improved the comparison. The remaining difference involved the two counters in the depth loop.

## Spellings tried that did not help
Computing the bit count in a helper changed the initialization order. Explicit range assignments and a guarded do-while loop left the two counters allocated differently.

## Spelling that fixed it
A plain `while (rest != 0)` loop that shifts first and counts second, with the member itself as the counter. Each pool is
also cleared as a whole (head, then count) before the pointer to its block is read; a second helper then pushes the nodes.
