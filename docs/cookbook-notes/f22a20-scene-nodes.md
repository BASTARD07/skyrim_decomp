# 0xf22a20 NiCollisionTraversals_f21690::HandleCollisions

<!-- tags: wall/register-schedule -->

- Function: 0xf22a20 NiCollisionTraversals_f21690::HandleCollisions
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 118/785 (aligned_matching_bytes)
- Attempts: 5

## What differed

Most operations agree. The two bounding tests share the first path and the return moves into the box fallback.

## Spellings tried that did not help

Tried the sibling shape switch with shared records and helpers, then direct calls, a common result and an early triangle fallback.

## Spelling that fixed it

Unsolved. Inlining changes which equivalent tail survives. The comparable source places the shared path after the triangle cases.
