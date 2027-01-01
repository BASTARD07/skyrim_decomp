# 0x8535d0 Obj8535d0::Function8535d0

<!-- tags: wall/register-schedule -->

- Function: 0x8535d0 Obj8535d0::Function8535d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 498/913 (aligned_matching_bytes)
- Attempts: 4

## What differed

The table walk and stale-entry removal have fewer null and occupancy checks, with different register allocation.

## Spellings tried that did not help

Reused the table and read guard, then compared separate seek and advance loops with both orders of the seek condition.

## Spelling that fixed it

Unsolved. The original table iterator likely supported other call sites where null positions and free slots could occur.
