# 0x12ccd50 Obj12ccd50::Function12ccd50

<!-- tags: wall/register-schedule -->

- Function: 0x12ccd50 Obj12ccd50::Function12ccd50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 244/570 (aligned_matching_bytes)
- Attempts: 4

## What differed

The reader and item lookups have the expected shape, but the input string assignment remains an external call.

## Spellings tried that did not help

Tried implicit JSON reader input, a counted temporary string, an explicit allocator and an iterator range.

## Spelling that fixed it

Unsolved. The standard string assignment appears to have inlined under a different instantiation or optimization context.
