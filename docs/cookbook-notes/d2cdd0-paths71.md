# 0xd2cdd0 Objd2cdd0::Functiond2cdd0

<!-- tags: wall/register-schedule -->

- Function: 0xd2cdd0 Objd2cdd0::Functiond2cdd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 532/707 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler reloads the string context from the stack and keeps the previous array length in a different register.

## Spellings tried that did not help

Compared the action dictionary resize loop, an explicit size test and a helper for interning each string.

## Spelling that fixed it

Unsolved. The string context may remain live through the resize helper in the original implementation.
