# 0xea5450 Objea5450::Functionea5450

<!-- tags: abi/exception -->

- Function: 0xea5450 Objea5450::Functionea5450
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 344/696 (aligned_matching_bytes)
- Attempts: 3

## What differed

The 2017 library expanded the two comparisons. The tree search saved a different set of registers and the caller lacked the exception state.

## Spellings tried that did not help

Used wide string comparisons for both search directions and a predecessor check before unique insertion. Tried a constructed iterator.

## Spelling that fixed it

Unsolved. An owning insertion argument or a guarded allocation may be needed. A plain key reference and an iterator have no cleanup to emit.
