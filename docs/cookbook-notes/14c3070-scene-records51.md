# 0x14c3070 Obj14c3070::Function14c3070

<!-- tags: abi/exception -->

- Function: 0x14c3070 Obj14c3070::Function14c3070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 162/191 (aligned_matching_bytes)
- Attempts: 6

## What differed

All 191 bytes line up in length, but the ID and two saved registers use different argument slots. Unwind metadata differs too.

## Spellings tried that did not help

Tried a queue guard, a visitor for the entries and a by-value stack ID getter. Fencing only on successful acquisition restored the loop.

## Spelling that fixed it

Unsolved. The inlined visitor's temporary takes the first home slot before the compiler assigns the two register saves.
