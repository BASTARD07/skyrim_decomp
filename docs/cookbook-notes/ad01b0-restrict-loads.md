# 0xad01b0 hkbBehaviorGraph::StartGlobalTransition

<!-- tags: wall/register-schedule -->

- Function: 0xad01b0 hkbBehaviorGraph::StartGlobalTransition
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 477/477
- Attempts: 4

## What differed

Two loads through pointers to other records stood after the stores that fill a local struct; the target has them between
those stores. The compiler had to assume that the stores could change what the pointers read.

## Spellings tried that did not help

Other orders of the stores, constructors and helpers that fill the struct, and copies of the two values in locals.
`__restrict` on only one of the two pointers.

## Spelling that fixed it

`__restrict` on both pointers, the parameter and the local that walks up the chain. The function only reads through them,
so the promise holds.
