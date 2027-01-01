# 0xe41ca0 Obje41ca0::Functione41ca0

<!-- tags: wall/register-schedule -->

- Function: 0xe41ca0 Obje41ca0::Functione41ca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 515/624 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 515/624 the midpoint and start registers were swapped. The text base was loaded after checking the start of the active range.

## Spellings tried that did not help

Used a lower bound search over paragraph intervals, a two-field lookup result and a scoped iterator with default formatting.

## Spelling that fixed it

Unsolved. Initializing the format inside the iterator lifetime restored most saves. The inlined gap handling still seems to share the base load differently.
