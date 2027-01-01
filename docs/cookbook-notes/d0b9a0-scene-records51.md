# 0xd0b9a0 Objd0b9a0::Objd0b9a0

<!-- tags: abi/exception -->

- Function: 0xd0b9a0 Objd0b9a0::Objd0b9a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 201/252 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size matches but one saved register and the unwind data differ. The collector argument also travels in another register.

## Spellings tried that did not help

Used the shared function reference initializer. Compared placement construction and a heap overload, then moved both copies after construction.

## Spelling that fixed it

Unsolved. Splitting setup of the two accessors from the property constructor shortens the lifetime of the allocation result.
