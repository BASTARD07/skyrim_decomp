# 0x304ae0 Function304ae0 (smart pointer set from an optional handle)

<!-- tags: wall/register-schedule -->

- Function: 0x304ae0 Function304ae0
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the pointer and handle types; GUESS(low) for the function name
- Outcome: unsolved
- Cause: register-allocation
- Best score: full size; only the branch with no handle differs, in which volatile register holds the old pointer (three instructions)
- Attempts: 8

## What differed
With a handle, the function looks it up and assigns the found reference to the caller's smart pointer; that branch
matches with the same spelling as 0x1917d0 (submitted in the same batch). With no handle it drops the caller's pointer.
The target keeps the old pointer in one register for the test and the release; our build loads it into another and
adjusts that register in place.

## Spellings tried that did not help
- Assigning nullptr through an assignment from a raw pointer (new reference taken before the old one is dropped).
- A `reset()` that tests, clears and releases, with the old pointer read before or inside the test, or cast to the
  handle base before the release: unchanged.
- Assigning an empty smart pointer, or an early return for the empty branch: worse (an extra unwind state, or the
  blocks reordered).

## Spelling that fixed it
none.
