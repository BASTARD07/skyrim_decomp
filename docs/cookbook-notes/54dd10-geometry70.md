# 0x54dd10 Obj54dd10::Function54dd10

<!-- tags: wall/register-schedule -->

- Function: 0x54dd10 Obj54dd10::Function54dd10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 410/827 (aligned_matching_bytes)
- Attempts: 3

## What differed

The temporary reference lives in a different stack slot, which changes the saved registers around the scratch array.

## Spellings tried that did not help

Used a guarded scratch array, a linear scan for duplicate handles and alternative scoped reference lookups.

## Spelling that fixed it

Unsolved. Whether the handle lookup returns a pointer or fills a caller-owned reference affects the cleanup lifetime.
