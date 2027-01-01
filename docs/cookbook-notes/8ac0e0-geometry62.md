# 0x8ac0e0 Obj8ac0e0::Function8ac0e0

<!-- tags: wall/register-schedule -->

- Function: 0x8ac0e0 Obj8ac0e0::Function8ac0e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 516/869 (aligned_matching_bytes)
- Attempts: 5

## What differed

Smart pointer reset remains out of line in the best draft. The actor lock and timer checks also use different registers.

## Spellings tried that did not help

Tried both reset and null assignment, a narrow state accessor and a direct failure call with the original receiver.

## Spelling that fixed it

Unsolved. Different inlining of the repeated action releases may change registers across polling and handle resolution.
