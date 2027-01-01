# 0x2fe440 TESObjectREFR::sub_1402A46D0

<!-- tags: method/diagnostic -->

- Function: 0x2fe440 TESObjectREFR::sub_1402A46D0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 241/307 (aligned_matching_bytes)
- Attempts: 7

## What differed

Using a shifted 16-bit flags field and putting the saved sequence path last restored the length and branches. The sequence and loop counter use opposite registers. An inline controller accessor might extend the index lifetime across the lookup.

## Spellings tried that did not help

- Tested a separate controller holder reference, two stop conditions, an explicit count and element references. The permuter tested 481 candidates.

## Spelling that fixed it

none
