# 0x141bae0 Obj141bae0::Function141bae0

<!-- tags: abi/exception -->

- Function: 0x141bae0 Obj141bae0::Function141bae0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 497/569 (aligned_matching_bytes)
- Attempts: 6

## What differed

The final candidate has the correct length, but register use around the heap result and unwind coverage differ.

## Spellings tried that did not help

Tried vector erase with the shared allocator, a separate inline move, and several ways to compute the returned position.

## Spelling that fixed it

Unsolved. An earlier data accessor and how it relates to the heap iterator may affect common subexpressions after erasure.
