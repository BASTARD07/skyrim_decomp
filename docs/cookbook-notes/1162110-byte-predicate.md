# 0x1162110 Function1162110

<!-- tags: abi/calling-convention, method/diagnostic -->

- Function: 0x1162110 Function1162110
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 157/157 aligned matching bytes (run 5, candidate 157 bytes)
- Attempts: 4

## What differed

The first candidate aligned all 157 target bytes but occupied 159 bytes, so comparison failed on size. The difference was in how the return value was prepared.

## Spellings tried that did not help

A bool return on the direction and distance tests generated extra work on the final path.

## Spelling that fixed it

Use an unsigned char return in both declaration and definition, keeping the predicate expressions intact. The second compare passed at 157 bytes and a shared-type rename preserved the pass. This establishes a working byte return for this recipe. The original signedness remains unknown.
