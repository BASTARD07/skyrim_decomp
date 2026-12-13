# 0x1168210 Function1168210

<!-- tags: method/sibling, construct/vector -->

- Function: 0x1168210 Function1168210
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 414/768 aligned matching bytes (run 1, candidate 763 bytes)
- Attempts: 1

## What differed

After an independent check of the reductions, constants and fallback cases, this function reproduced the same 763-byte candidate size and alignment pattern as 0xc93590. The same five-byte shortfall survived the transfer.

## Spellings tried that did not help

One test used a packed reduction, an early reciprocal and the same ordered fallback decisions. It reproduced the earlier problem. Test a new lifetime hypothesis on one sibling first.

## Spelling that fixed it

none
