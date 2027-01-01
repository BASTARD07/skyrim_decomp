# 0xc05d80 Objc05d80::Functionc05d80

<!-- tags: wall/register-schedule -->

- Function: 0xc05d80 Objc05d80::Functionc05d80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 131/1285 (aligned_matching_bytes)
- Attempts: 6

## What differed

The frame size agreed after narrowing the scope of the transformed count. Input motion loads and the projected advance had different schedules.

## Spellings tried that did not help

Dispatched typed pairs with temporary body transforms, separate short and long inputs and a cached separating vector.

## Spelling that fixed it

Unsolved. Different lifetimes for the body references and the saved motion pointers can change register use through the switch. Alignment ends at its dispatch.
