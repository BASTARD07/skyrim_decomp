# 0x2ff270 TESObjectREFR::SetMarkerUsed

<!-- tags: abi/exception, construct/allocation, method/diagnostic -->

- Function: 0x2ff270 TESObjectREFR::SetMarkerUsed
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: all bytes, one entry of the exception data missing, before the fix
- Attempts: 6

## What differed

The code agreed, but the exception table of the image had one more state without an action, nested in the state of the lock.

## Spellings tried that did not help

Local objects with an empty destructor, further scopes, early returns.

## Spelling that fixed it

Put the "find the record, or make it" steps into an inline helper with a parameter that says whether to make it, and call it with `false`. The
compiler removes the unreachable `new`, but its states stay in the table. How many stay depends on the class:

- `operator new` that may throw: one empty state; `operator new` marked `noexcept`, or a class with its own `operator delete`: two.
- A constructor that is declared only, not defined inline: with a `noexcept` `operator new` two, otherwise one (seen in 0x168f60, where an inline or
  implicit constructor gave one fewer).

That the original has such a helper is a guess; the code itself gives no sign of it.
