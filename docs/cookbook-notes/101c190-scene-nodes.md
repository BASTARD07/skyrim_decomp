# 0x101c190 Obj101c190::Obj101c190

<!-- tags: abi/exception -->

- Function: 0x101c190 Obj101c190::Obj101c190
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 716/716 (aligned_matching_bytes)
- Attempts: 7

## What differed

The separate constructor matched the code, but the exception table had extra state transitions during sampling.

## Spellings tried that did not help

Tried counted fields, a heap array and a helper to reserve the first camera slots.

## Spelling that fixed it

Place the constructor with the existing Halton definition. The compiler can then see that the sampling step cannot throw.
