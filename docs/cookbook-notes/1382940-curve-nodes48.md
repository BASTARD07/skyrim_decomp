# 0x1382940 Obj1382940::Function1382940

<!-- tags: wall/register-schedule -->

- Function: 0x1382940 Obj1382940::Function1382940
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 189/516 (aligned_matching_bytes)
- Attempts: 2

## What differed

The base of the child list is folded into the owner and the inline resize paths have a different order.

## Spellings tried that did not help

Used the shared child vector and swapped the owner and release function for retained children. Compared direct and separate heap indexing and reversed the resize branch order.

## Spelling that fixed it

Unsolved. The original likely implements resizing and indexed access on the fixed vector itself.
