# 0x14c1c60 Obj14c1c60::Function14c1c60

<!-- tags: abi/exception -->

- Function: 0x14c1c60 Obj14c1c60::Function14c1c60
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 525/525 (aligned_matching_bytes)
- Attempts: 8

## What differed

All code bytes agreed but the record cleanup referenced the wrong destructor during unwinding.

## Spellings tried that did not help

Compared shared storage reads, record construction and separate cleanup for the temporary and saved object references.

## Spelling that fixed it

Give the stored reference a retaining constructor and an out-of-line destructor, leaving the enclosing record's cleanup implicit.
