# 0x2e9130 TESObjectREFR::Function2e9130

<!-- tags: method/diagnostic -->

- Function: 0x2e9130 TESObjectREFR::Function2e9130
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 367/507 (aligned_matching_bytes)
- Attempts: 6

## What differed

Signed indices restore the function length but the zero and missing-index constants occupy opposite registers. Unsigned comparisons shorten the function. The child lookup and array search may share a different index type.

## Spellings tried that did not help

- Adapted the project water removal draft with signed and unsigned missing indices, an explicit sentinel and a wider child index.
- Tested a wider index suggested by a 769-candidate permutation search.

## Spelling that fixed it

none
