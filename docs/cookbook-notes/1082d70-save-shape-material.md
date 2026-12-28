# 0x1082d70 bhkShape::SaveBinary

<!-- tags: method/diagnostic -->

- Function: 0x1082d70 bhkShape::SaveBinary
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 68/122 aligned matching bytes
- Attempts: 3

## What differed

The first byte swap reuses the value just stored. The target reads it again from the settings. The shape and settings also occupy different registers.

## Spellings tried that did not help

Store the material and swap it on both sides of the base save for files of the other byte order. Copying through the material enum and writing through a value object both tied the direct assignment.

## Spelling that fixed it

none
