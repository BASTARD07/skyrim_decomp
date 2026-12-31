# 0x104f260 Obj104f260::Function104f260

<!-- tags: construct/loop -->

- Function: 0x104f260 Obj104f260::Function104f260
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 764/772 (aligned_matching_bytes)
- Attempts: 5

## What differed

Only the first target loop uses another register for the array base. Its loads and the rest of the world step agree.

## Spellings tried that did not help

Used the shared world lock and step call, moved the elapsed time initialization and tried direct and local item access.

## Spelling that fixed it

Unsolved. The original item accessor likely changes the lifetime of the incoming target list argument.
