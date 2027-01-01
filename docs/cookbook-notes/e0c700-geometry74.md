# 0xe0c700 Obje0c700::Functione0c700

<!-- tags: wall/register-schedule -->

- Function: 0xe0c700 Obje0c700::Functione0c700
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 718/983 (aligned_matching_bytes)
- Attempts: 6

## What differed

The entry and most calls now agree. The two saved values for the count and symbol id use different registers. The list shrink path is longer.

## Spellings tried that did not help

Used the stream reader, a bump allocator, a binding list and a queued action. Kept the symbol id and count as unsigned short.

## Spelling that fixed it

Unsolved. A common array destructor helper may walk backwards from the last element. The exact lifetime of the short id before the lookup is unclear.
