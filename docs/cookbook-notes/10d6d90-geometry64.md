# 0x10d6d90 Obj10d6d90::Function10d6d90

<!-- tags: construct/loop -->

- Function: 0x10d6d90 Obj10d6d90::Function10d6d90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 471/801 (aligned_matching_bytes)
- Attempts: 4

## What differed

The event removal loop and temporary array teardown still use different stack slots and instruction order.

## Spellings tried that did not help

Compared two compilers, explicit body selection and copying a displaced event one word at a time.

## Spelling that fixed it

Unsolved. The original inline collection and deallocation helpers may have had a shorter lifetime for each cached body.
