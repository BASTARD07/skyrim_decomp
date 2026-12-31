# 0xfec380 Objfec380::Functionfec380

<!-- tags: abi/exception -->

- Function: 0xfec380 Objfec380::Functionfec380
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 299/768 (aligned_matching_bytes)
- Attempts: 4

## What differed

The unwind frame agrees after the release helper. The prefix comparison remains a call and the traversal uses different registers.

## Spellings tried that did not help

Tried a typed extra data cast, a shared map update, the observed terminate boundary on deallocation and a fixed prefix comparison.

## Spelling that fixed it

Unsolved. The search and tokenization share the same loop. The optimizer keeps the object's address in the register needed for the test.
