# 0x60cd50 Obj60cd50::Function60cd50

<!-- tags: abi/exception -->

- Function: 0x60cd50 Obj60cd50::Function60cd50
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 531/531 (aligned_matching_bytes)
- Attempts: 4

## What differed

Even after the body aligned, a formatting call introduced an extra exception state.

## Spellings tried that did not help

Direct attribute masks and a C++ static formatting member.

## Spelling that fixed it

Use attribute predicates and the C calling contract indicated by the variadic CRT wrapper and the exception table.
