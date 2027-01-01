# 0x11866d0 Obj11866d0::Function11866d0

<!-- tags: wall/register-schedule -->

- Function: 0x11866d0 Obj11866d0::Function11866d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 264/618 (aligned_matching_bytes)
- Attempts: 4

## What differed

The image reference and row pointer use different spill slots, and the cleanup is emitted later. The image release binding is unresolved.

## Spellings tried that did not help

Used library declarations, a scoped image handle and a shared switch branch for native formats with exception handling disabled.

## Spelling that fixed it

Unsolved. The original wrapper likely keeps different local values live across the three nonlocal error checks.
