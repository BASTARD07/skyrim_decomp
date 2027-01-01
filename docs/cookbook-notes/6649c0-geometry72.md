# 0x6649c0 Obj6649c0::Function6649c0

<!-- tags: construct/loop -->

- Function: 0x6649c0 Obj6649c0::Function6649c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 629/834 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first cursor prefetch moves before the loop and the bucket index and entry use different registers.

## Spellings tried that did not help

Compared forward and countdown loops over the shared resource buckets and tried explicit removal.

## Spelling that fixed it

Unsolved. The compiler may give the cursor a different lifetime when the release loop is inside a helper.
