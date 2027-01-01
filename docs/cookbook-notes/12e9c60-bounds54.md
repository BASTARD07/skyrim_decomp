# 0x12e9c60 Obj12e9c60::Function12e9c60

<!-- tags: wall/register-schedule -->

- Function: 0x12e9c60 Obj12e9c60::Function12e9c60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 272/619 (aligned_matching_bytes)
- Attempts: 1

## What differed

The same separate heap destructor call remains as in the adjacent request builder, with another register saved for options.

## Spellings tried that did not help

Applied the fixed header list and queue handoff with an asynchronous proxy and the shared service holder.

## Spelling that fixed it

Unsolved. The optimizer stops inlining at the heap cleanup and keeps the options argument live across the builder.
