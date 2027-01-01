# 0x148f100 Obj148f100::Function148f100

<!-- tags: wall/inlining -->

- Function: 0x148f100 Obj148f100::Function148f100
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 308/576 (aligned_matching_bytes)
- Attempts: 4

## What differed

The initial type conversion and null checks use additional branches and move the register saves earlier.

## Spellings tried that did not help

Tried tagged values with separate array and type helpers, a shared visited tree and counted pointer loops.

## Spelling that fixed it

Unsolved. The original tagged-value accessor may split the scalar range and pointer-tag checks across different helper calls.
