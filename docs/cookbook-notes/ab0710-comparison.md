# 0xab0710 Functionab0710

<!-- tags: abi/virtual, wall/callee, wall/register-schedule -->

- Function: 0xab0710 Functionab0710
- Label: none
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 72/72 aligned matching bytes
- Attempts: 4

## What differed

A zero request returns the second argument. Other requests go to a virtual method on the current thread handler. The zero path returned the saved argument copy instead of moving the original argument register while the dispatch path already matched.

## Spellings tried that did not help

- Checked zero first with early return and returned the widened saved argument copy.
- Tested nonzero first but kept a 64-bit function return type.
- Widened the fallback return explicitly while keeping the 64-bit virtual return.

## Spelling that fixed it

Use a 32-bit return type for both the wrapper and the virtual handler. This lets the zero path return the original argument without widening it.
