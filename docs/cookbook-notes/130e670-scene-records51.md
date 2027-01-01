# 0x130e670 Obj130e670::Function130e670

<!-- tags: wall/register-schedule -->

- Function: 0x130e670 Obj130e670::Function130e670
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 180/203 (aligned_matching_bytes)
- Attempts: 4

## What differed

The client address and suppression flag are loaded into opposite registers before the shared pointer is acquired.

## Spellings tried that did not help

Used the shared client flag, text owner and holder with different atomic access forms and a named forwarding predicate.

## Spelling that fixed it

Unsolved. The client flag accessor may have a different return type or be inlined at a different stage.
