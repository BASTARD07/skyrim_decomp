# 0xbe1770 Objbe1770::Functionbe1770

<!-- tags: wall/register-schedule -->

- Function: 0xbe1770 Objbe1770::Functionbe1770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1114/1142 (aligned_matching_bytes)
- Attempts: 5

## What differed

1114/1142 with the table index computed in a different temporary, but this version lacked both fixed-path cleanups.

## Spellings tried that did not help

Tried a paged cache, conditional model selection and pointer hashing, then modeled path cleanup and the local entry release.

## Spelling that fixed it

Unsolved. The two path lifetimes and a queue release inside their outer scope affect allocation throughout the fast lookup.
