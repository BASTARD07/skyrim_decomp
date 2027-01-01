# 0x12d3e60 Obj12d3e60::Function12d3e60

<!-- tags: wall/register-schedule -->

- Function: 0x12d3e60 Obj12d3e60::Function12d3e60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 427/499 (aligned_matching_bytes)
- Attempts: 4

## What differed

The cancellation path expands the shared pointer cleanup instead of calling its destructor. The request type descriptor remains unbound.

## Spellings tried that did not help

Used the shared callback and operation proxy with a shared response argument. Compared a named proxy, an early return and a progress update method.

## Spelling that fixed it

Unsolved. The request subtype is still a partial view and the original may have a separate cancellation scope.
