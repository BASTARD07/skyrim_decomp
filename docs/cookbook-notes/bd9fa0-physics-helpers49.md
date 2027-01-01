# 0xbd9fa0 Objbd9fa0::Functionbd9fa0

<!-- tags: abi/exception -->

- Function: 0xbd9fa0 Objbd9fa0::Functionbd9fa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 131/174 (aligned_matching_bytes)
- Attempts: 6

## What differed

The shared bit field recovers the missing exception state. The setter also gives the correct size, but reloads the header and count in a different order.

## Spellings tried that did not help

Tried a shared checked copy, fill and loop forms, a borrowed hkBitField from FreeFunction_ad8860.h and a count setter.

## Spelling that fixed it

Unsolved. The destination and packing of the pose flags may be accessed through distinct helpers. The bit field destructor accounts for the terminate action.
