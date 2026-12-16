# 0x1382d00 Bnet___detail__Composite::Func5_1411864D0

<!-- tags: wall/flag-fold, abi/virtual -->

- Function: 0x1382d00 Bnet___detail__Composite::Func5_1411864D0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 52/52 exact
- Attempts: 5

## What differed

The query tests a status flag before checking for an attachment and calling a second interface. The flag read remained separate in the target. An ordinary bool test folded it into a memory comparison, two bytes shorter.

## Spellings tried that did not help

Expressing both calls through their virtual interfaces still left the ordinary bool version at 46/52 aligned matching bytes.

## Spelling that fixed it

A related composite operation exchanges a child status at the same offset. A volatile bool member keeps the independent read and passes. An atomic load also passed locally, but the contribution screen does not admit its header. The field type is tentative. A matching read alone does not establish a synchronization contract.
