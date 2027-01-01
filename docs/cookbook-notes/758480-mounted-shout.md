# 0x758480 PlayerCharacter::Function758480

<!-- tags: method/diagnostic -->

- Function: 0x758480 PlayerCharacter::Function758480
- Label: GUESS(low)
- Outcome: unsolved
- Cause: switch-lowering
- Best score: 231/387 (aligned_matching_bytes)
- Attempts: 5

## What differed

The word check and variation stride agree, but the spell cases become one membership test. The float temporary and saved locals also use different slots. Combining the spell cases keeps a mask live through the loop and may account for the extra saved register.

## Spellings tried that did not help

- Tested signed spell cases, explicit ranges, a separate entry point helper and a wider loop counter.
- Replaced the word flags with a byte field and used direct array indexing.

## Spelling that fixed it

none
