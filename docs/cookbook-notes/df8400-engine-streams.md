# 0xdf8400 Objdf8400::Functiondf8400

<!-- tags: wall/register-schedule -->

- Function: 0xdf8400 Objdf8400::Functiondf8400
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 262/583 (aligned_matching_bytes)
- Attempts: 4

## What differed

The immediate path builds the argument block in a different order. The deferred path calls the source interface directly.

## Spellings tried that did not help

Tried a shared loader, a separate service snapshot, a counted source holder and a by-value payload.

## Spelling that fixed it

Unsolved. The original interface may be obtained through a binding object with a different ownership boundary.
