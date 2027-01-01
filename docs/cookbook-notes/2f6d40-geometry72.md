# 0x2f6d40 Obj2f6d40::Function2f6d40

<!-- tags: wall/register-schedule -->

- Function: 0x2f6d40 Obj2f6d40::Function2f6d40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 349/837 (aligned_matching_bytes)
- Attempts: 4

## What differed

The method uses a frame pointer and different bucket traversal and handle argument setup.

## Spellings tried that did not help

Compared early continues, a shared cleanup path, a bucket search local and a method that advances both handles.

## Spelling that fixed it

Unsolved. The static table accessor and the two reference lifetimes may account for the different stack layout.
