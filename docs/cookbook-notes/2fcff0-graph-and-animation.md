# 0x2fcff0 TESObjectREFR::sub_1402A34D0

<!-- tags: method/diagnostic -->

- Function: 0x2fcff0 TESObjectREFR::sub_1402A34D0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 542/542 (aligned_matching_bytes)
- Attempts: 6

## What differed

A local pass required explicitly clearing a second flag on a path where the graph result already guarantees a change. I withdrew that version. The short-circuit version aligned 502 of 542 bytes. The original fallback may return a status from an inlined animation routine.

## Spellings tried that did not help

- Compared a fallback flag declared before the branch, a single animation result, independent change calls and short-circuit evaluation.

## Spelling that fixed it

none
