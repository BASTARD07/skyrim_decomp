# 0xea5aa0 Objea5aa0::Functionea5aa0

<!-- tags: abi/exception -->

- Function: 0xea5aa0 Objea5aa0::Functionea5aa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 172/177 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best loop has equal instructions but the first exception state boundary differs.

## Spellings tried that did not help

Used the standard wide string with a shared allocation hook and a loop that carries the retiring node independently.

## Spelling that fixed it

Unsolved. The string destructor may use another version of the standard library or of the compiler.
