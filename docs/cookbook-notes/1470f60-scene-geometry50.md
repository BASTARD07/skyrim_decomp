# 0x1470f60 Obj1470f60::Function1470f60

<!-- tags: wall/register-schedule -->

- Function: 0x1470f60 Obj1470f60::Function1470f60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 156/211 (aligned_matching_bytes)
- Attempts: 6

## What differed

MSVC combines elapsed and delay seconds before converting to nanoseconds. A member addition instead leaves a call.

## Spellings tried that did not help

Tried the shared performance counter declarations with seconds and time point types, free addition and compound assignment.

## Spelling that fixed it

Unsolved. The optimizer factors the common conversion when it sees through both duration types.
