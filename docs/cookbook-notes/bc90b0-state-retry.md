# 0xbc90b0 Functionbc90b0

<!-- tags: method/sibling, wall/control-flow -->

- Function: 0xbc90b0 Functionbc90b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 408/789 aligned matching bytes (run 2, candidate 793 bytes)
- Attempts: 2

## What differed

After checking this function independently, the ownership and retry logic from 0x247820 gave the same four-byte size excess here. Both comparisons of this function produced the same code and alignment.

## Spellings tried that did not help

Making the state-one alternatives mutually exclusive and moving retry to one common path had no effect. Look for independent evidence about the lifetime of the state value before trying more equivalent conditions.

## Spelling that fixed it

none
