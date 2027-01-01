# 0x2fd3f0 TESObjectREFR::Func120_1402A38D0

<!-- tags: method/diagnostic -->

- Function: 0x2fd3f0 TESObjectREFR::Func120_1402A38D0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 93/132 (aligned_matching_bytes)
- Attempts: 3

## What differed

A switch restores case order but retains the node in its argument register and moves the base to another register. The weapon type tests may be inlined methods that use the node argument differently.

## Spellings tried that did not help

- Adapted the project draft using direct base reads, a cached weapon, a cached form type and a chained conditional.
- The conditional variant produced the expected base register but moved the NPC path out of line. The permuter exhausted 123 candidates.

## Spelling that fixed it

none
