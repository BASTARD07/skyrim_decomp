# 0x4271e0 Obj4271e0::Function4271e0

<!-- tags: wall/register-schedule -->

- Function: 0x4271e0 Obj4271e0::Function4271e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 205/862 (aligned_matching_bytes)
- Attempts: 2

## What differed

The vector initialization and destruction are less inlined, reducing the frame and changing the path and buffer registers.

## Spellings tried that did not help

Tried a shared resource stream constructor, engine heap allocation, standard string comparison and two vector copy forms.

## Spelling that fixed it

Unsolved. The standard library allocation and range copy helpers may differ in their selected overloads and inlining budget.
