# 0x691b20 PlayerCharacter::Function691b20

<!-- tags: method/diagnostic -->

- Function: 0x691b20 PlayerCharacter::Function691b20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 336/397 (aligned_matching_bytes)
- Attempts: 5

## What differed

The accessor fixed the order of the setting read. The cell, prior state and extra list still cycle through three registers. The cleanup target also remains unbound. The lifetime of the cell across package creation and event dispatch may differ.

## Spellings tried that did not help

- Used a by-value setting accessor before the owner lookup and a shifted proxy flag narrowed to a byte.
- Moved the extra list reference before the player guard and nested the event dispatch.

## Spelling that fixed it

none
