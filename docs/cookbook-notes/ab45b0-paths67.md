# 0xab45b0 Objab45b0::Functionab45b0

<!-- tags: construct/loop -->

- Function: 0xab45b0 Objab45b0::Functionab45b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1048/1057 (aligned_matching_bytes)
- Attempts: 6

## What differed

At full size the pointer-sized index preserved the record loop but reused its wide sentinel as the default lookup value. An int caused a spill.

## Spellings tried that did not help

Rebuilt snapshot blocks with a type lookup, cached call stacks, then restored names in a separate scope.

## Spelling that fixed it

Unsolved. The trace field is narrow and the map values are wide. Splitting the original lookup result from the stored trace index may preserve both widths.
