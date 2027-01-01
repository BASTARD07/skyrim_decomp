# 0xe92360 Obje92360::Functione92360

<!-- tags: wall/register-schedule -->

- Function: 0xe92360 Obje92360::Functione92360
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 442/618 (aligned_matching_bytes)
- Attempts: 6

## What differed

The reference helper restored conditional negation instead of bitwise absolute value. At 442/618 the index page and vertex use different registers.

## Spellings tried that did not help

Tried a shared paged array, sorted scanline compaction and magnitude helpers taking values or references, with and without fast math.

## Spelling that fixed it

Unsolved. Loading both axis bounds through a common object may change scheduling and shorten the live range of the index page pointer.
