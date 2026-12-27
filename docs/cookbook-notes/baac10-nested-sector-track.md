# 0xbaac10 CloneSectors

<!-- tags: construct/allocation, construct/serialization -->

- Function: 0xbaac10 CloneSectors
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 401/401 aligned matching bytes
- Attempts: 6

## What differed
Cloning a sector also needs to construct the child tracks inside its copied payload. Constructing only the array member did not reproduce initialization of the enclosing track.

## Spellings tried that did not help
Passing the result of the placement expression directly to the recursive call introduced a conditional path. Copy construction of the sector also changed when the new pointer became visible to the destination.

## Spelling that fixed it
Allocate and publish the new sector before assigning its contents. Compute the typed child pointer relative to the payload, value-initialize the complete track there with placement new, and pass that same pointer by reference to the recursive call.
