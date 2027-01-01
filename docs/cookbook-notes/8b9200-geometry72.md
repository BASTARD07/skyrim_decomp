# 0x8b9200 Obj8b9200::Function8b9200

<!-- tags: wall/register-schedule -->

- Function: 0x8b9200 Obj8b9200::Function8b9200
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 332/835 (aligned_matching_bytes)
- Attempts: 1

## What differed

The fighter lookup uses fewer local slots and the clip search and point scaling use different registers.

## Spellings tried that did not help

Used thread-local combat state, a counted fighter lookup and a search by interned action name.

## Spelling that fixed it

Unsolved. The original actor lookup may keep its handle and optional direct pointer in a single object.
