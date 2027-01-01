# 0x267d70 Obj267d70::Function267d70

<!-- tags: wall/register-schedule -->

- Function: 0x267d70 Obj267d70::Function267d70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 255/259 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 6

## What differed

One failure exit clears the return value instead of copying the saved flag.

## Spellings tried that did not help

Separated the owner lookup from the cell check and compared nested returns with a shared result.

## Spelling that fixed it

Unsolved. The original may preserve the result through a different arrangement of ownership checks.
