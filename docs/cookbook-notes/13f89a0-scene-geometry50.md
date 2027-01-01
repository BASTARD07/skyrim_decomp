# 0x13f89a0 Obj13f89a0::Function13f89a0

<!-- tags: abi/exception -->

- Function: 0x13f89a0 Obj13f89a0::Function13f89a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 360/360 (aligned_matching_bytes)
- Attempts: 7

## What differed

The first range moves differed by twelve and two bytes. A standard array of custom buffers without a move guarantee was twelve bytes too long.

## Spellings tried that did not help

The custom buffer declarations needed a move guarantee that could not be established from the individual call.

## Spelling that fixed it

Use the shared TextBuffer in a standard array of twelve elements, as in the catalog layout. The library types supply the move guarantees.
