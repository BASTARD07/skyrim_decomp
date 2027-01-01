# 0xe505a0 Obje505a0::Obje505a0

<!-- tags: construct/loop -->

- Function: 0xe505a0 Obje505a0::Obje505a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 128/745 (aligned_matching_bytes)
- Attempts: 6

## What differed

An indexed loop removed a range check. The constructor still saved more registers and placed the default format at a different frame offset.

## Spellings tried that did not help

Constructed the text format on the document heap, selected an override if present, inserted ten highlights and assigned five styles.

## Spelling that fixed it

Unsolved. Passing a packed color to the style setter created a temporary in a home slot. The original appears to build that color locally.
