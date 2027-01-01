# 0x758770 PlayerCharacter::GetRemainingAmount

<!-- tags: wall/inlining, construct/float -->

- Function: 0x758770 PlayerCharacter::GetRemainingAmount
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 331/331 (aligned_matching_bytes)
- Attempts: 18

## What differed

Two branches subtract the same kind of loss. In one of them the target calls 0x758740 for the daily rate, in the other it contains the body of that function. Earlier drafts treated these as two different things, and the compiler merged the two ends. The give-up on this function aligned 78.25% of the bytes.

## Spellings tried that did not help

- Changes to the compare directions, the branch order and the operand order of the multiplications, and a named scale local.
- 0x758740 only declared and called in both branches: 285 bytes instead of 331.
- The date packed from the global calendar pointer, which is then read again for every part: 171 of 331 bytes.
- The loss subtracted from the parameter itself: 290 of 331 bytes.

## Spelling that fixed it

Call the same function in both branches and let the compiler see its body. It inlines one call and keeps the other. Two more changes were needed:

- An inline function that takes the calendar by reference packs the date, so the pointer is read once. Crime::Crime (0x7b6d60) packs its date in the same way.
- The result is a local variable of its own, `remaining`, and both branches subtract from it.

When one branch calls a small function and the other contains the same work, try one visible body with two calls before writing the body out by hand.
