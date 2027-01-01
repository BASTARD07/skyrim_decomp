# 0x741df0 PlayerCharacter::Function741df0

<!-- tags: method/diagnostic -->

- Function: 0x741df0 PlayerCharacter::Function741df0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 341/512 (aligned_matching_bytes)
- Attempts: 5

## What differed

The constructor fixed the saved allocation slot. A regular float stays in a register across the second node query, while a representation copy changes the zero test and frame size. The bound copy may combine a nontrivial point copy with a distinct radius representation.

## Spellings tried that did not help

- Compared a bound snapshot, a separate radius, copying the radius through its representation, and a stored integer with a float accessor.
- Used a node constructor and matching allocation and deallocation functions.

## Spelling that fixed it

none
