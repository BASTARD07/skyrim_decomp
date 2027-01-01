# 0x86aca0 Obj86aca0::Function86aca0

<!-- tags: wall/register-schedule -->

- Function: 0x86aca0 Obj86aca0::Function86aca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 113/815 (aligned_matching_bytes)
- Attempts: 3

## What differed

The aligned comparison stops at the switch. Later projectile flag handling and the distance clamp also differ.

## Spellings tried that did not help

Tried a typed switch, unsigned dispatch with explicit scale evaluation and grouped weapon comparisons.

## Spelling that fixed it

Unsolved. The jump table limits alignment. Using a single projectile flag word appears to merge loads.
