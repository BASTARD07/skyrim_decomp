# 0xeac180 Functioneac180

<!-- tags: wall/register-schedule -->

- Function: 0xeac180 Functioneac180
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 126/725 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler held running sums and extrema across the sample-count test. Extra nonvolatile saves appeared before the division.

## Spellings tried that did not help

Adapted the sample window update from momusdigital/f4_decomp@ac7151ed, testing a member and a free function with per-axis spreads.

## Spelling that fixed it

Unsolved. Saving the sample values for the mean and spread may depend on how the window is passed between the accumulation and update helpers.
