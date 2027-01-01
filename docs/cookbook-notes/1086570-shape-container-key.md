# 0x1086570 hkpShapeContainer::getNextKey

<!-- tags: wall/layout, construct/loop -->

- Function: 0x1086570 hkpShapeContainer::getNextKey
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: other
- Best score: 387/422 (aligned_matching_bytes)
- Attempts: 2

## What differed

Both forms added a conditional adjustment before loading the packed data. The main summation loop lined up, including the eight-part reduction and its tail. Check the receiver of the packed shape override before changing the sum. The neighboring packed shape constructor and destructor support a secondary container and a shared data member.

## Spellings tried that did not help

Tried secondary-base downcasts through both a reference and a pointer. The two forms tied with a typed part table and inclusive vertex sum.

## Spelling that fixed it

none
