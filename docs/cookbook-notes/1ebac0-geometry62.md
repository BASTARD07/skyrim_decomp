# 0x1ebac0 Obj1ebac0::Function1ebac0

<!-- tags: wall/register-schedule -->

- Function: 0x1ebac0 Obj1ebac0::Function1ebac0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 225/860 (aligned_matching_bytes)
- Attempts: 4

## What differed

The count swaps lose stack round trips and the allocator functor temporaries share storage.

## Spellings tried that did not help

Used scrap arrays, two compiler pins, by-reference endian swaps and a shared record resolver.

## Spelling that fixed it

Unsolved. The callee declarations and scalar swap helpers may expose different alias information to the optimizer.
