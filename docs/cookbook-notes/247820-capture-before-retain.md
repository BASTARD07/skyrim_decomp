# 0x247820 Function247820

<!-- tags: wall/constant, wall/register-schedule -->

- Function: 0x247820 Function247820
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 408/789 aligned matching bytes (run 6, candidate 793 bytes)
- Attempts: 6

## What differed

Capturing the old handle before retaining the new one raised the score from 323 to 395. Restoring initialization order reached 408. The candidate then needed five more bytes of code and one fewer byte of padding. An extra computation of the value one accounts for the code growth. The length changes across the register substitutions cancel out.

## Spellings tried that did not help

Capturing the old handle late lost the gain. The last experiment tied run 6 at the same size. Check whether the state test and the missing-result path can share a value before changing more branches.

## Spelling that fixed it

none
