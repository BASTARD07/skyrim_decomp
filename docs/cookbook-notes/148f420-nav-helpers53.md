# 0x148f420 Obj148f420::Function148f420

<!-- tags: wall/register-schedule -->

- Function: 0x148f420 Obj148f420::Function148f420
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 465/592 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best build has the same length but swaps flag registers and reassociates the state table index calculation.

## Spellings tried that did not help

Tried a retained type chain, pooled strings, explicit flag updates and a named index for the packed state table.

## Spelling that fixed it

Unsolved. The original type may use field accessors that group the packed counts and parent retain operations differently.
