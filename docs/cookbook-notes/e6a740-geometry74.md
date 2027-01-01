# 0xe6a740 Obje6a740::Functione6a740

<!-- tags: wall/register-schedule -->

- Function: 0xe6a740 Obje6a740::Functione6a740
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 509/1063 (aligned_matching_bytes)
- Attempts: 1

## What differed

The shift calculations are similar. The entry guard and lifetimes of the mip width and stride differ.

## Spellings tried that did not help

Adapted the mip level accessor and used a byte-skipping shift calculation for all four channel masks. Processed only RGB and RGBA.

## Spelling that fixed it

Unsolved. A separate compressed format test before filtering for RGB and RGBA would be redundant. No shared format predicate explained that extra test.
