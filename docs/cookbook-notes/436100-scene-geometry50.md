# 0x436100 Obj436100::Function436100

<!-- tags: wall/register-schedule -->

- Function: 0x436100 Obj436100::Function436100
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 268/293 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best draft exchanges two model loads and reuses the final entry pointer instead of loading it again.

## Spellings tried that did not help

Tried an implicit and explicit pooled name, a by-value lookup and both shared and dedicated entry handles.

## Spelling that fixed it

Unsolved. The cache entry likely has a distinct release method from the shared model pointer.
