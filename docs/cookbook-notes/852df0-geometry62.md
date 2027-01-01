# 0x852df0 Obj852df0::Function852df0

<!-- tags: abi/exception -->

- Function: 0x852df0 Obj852df0::Function852df0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 791/899 (aligned_matching_bytes)
- Attempts: 4

## What differed

The timestamp load order, registers for the second member scan and exception table references differ.

## Spellings tried that did not help

Used two handle-based group scans, changed timestamp operand order and extracted timestamp and hostility helpers.

## Spelling that fixed it

Unsolved. Changing the lifetime of the group pointer across the early exit scan appears to change loop alignment and cleanup offsets.
