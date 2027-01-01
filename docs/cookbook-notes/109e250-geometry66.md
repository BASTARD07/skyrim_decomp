# 0x109e250 Obj109e250::Function109e250

<!-- tags: abi/exception -->

- Function: 0x109e250 Obj109e250::Function109e250
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 909/909 (aligned_matching_bytes)
- Attempts: 4

## What differed

The closest failure allocated different output temporaries and shifted the exception handling state boundary.

## Spellings tried that did not help

Compared type-check helpers, scalar property accessors and the declared creation flag for the virtual data query.

## Spelling that fixed it

Use the shared type test, scalar accessors and the Boolean output of Unk_2F for both queries.
