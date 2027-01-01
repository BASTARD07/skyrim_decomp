# 0xd8a190 Objd8a190::Functiond8a190

<!-- tags: wall/register-schedule -->

- Function: 0xd8a190 Objd8a190::Functiond8a190
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 347/362 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only the order of the argument setup and rectangle zeroing before the text query differs.

## Spellings tried that did not help

Tested a typed rectangle with the shared script result wrapper, direct document access and two widths for the index.

## Spelling that fixed it

Unsolved. A small inline wrapper around the document query might change how the compiler schedules the zero store.
