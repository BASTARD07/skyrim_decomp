# 0x11298a0 Obj11298a0::Function11298a0

<!-- tags: wall/register-schedule -->

- Function: 0x11298a0 Obj11298a0::Function11298a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 906/1162 (aligned_matching_bytes)
- Attempts: 6

## What differed

The 906/1162 version put the error stream after both child lists, expanding the frame and the references to the stream.

## Spellings tried that did not help

Built the split tree recursively with a shared quicksort, two bound searches and an hkErrStream on the failure path.

## Spelling that fixed it

Unsolved. The stream appears to reuse space occupied earlier by projection costs. A separate reporting function did not inline.
