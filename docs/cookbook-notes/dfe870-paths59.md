# 0xdfe870 Objdfe870::Functiondfe870

<!-- tags: wall/register-schedule -->

- Function: 0xdfe870 Objdfe870::Functiondfe870
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 634/634 (aligned_matching_bytes)
- Attempts: 4

## What differed

Before the last change two registers changed places and the first comparison inside the chain walk had a different address length.

## Spellings tried that did not help

Tried a cached-entry table with a cursor, explicit empty handling and a reference to the current format during removal.

## Spelling that fixed it

Bind the value once for the ownership check and pass it by reference to the cursor when removing the entry.
