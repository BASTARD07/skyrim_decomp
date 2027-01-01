# 0x6b72c0 Actor::Function6b72c0

<!-- tags: method/diagnostic -->

- Function: 0x6b72c0 Actor::Function6b72c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 645/645 (aligned_matching_bytes)
- Attempts: 5

## What differed

All 645 code bytes agreed in one attempt. The collection cleanup state began just before fetching the actor base. The target starts that state at the call that queries the actor base. This is a difference in exception metadata. The permuter reported zero distance on the starting source and stopped without resolving it. The attempt also tested addresses of embedded members in two inventory loops. Those tests cannot reject an item and should be removed before further comparisons.

## Spellings tried that did not help

- A local base pointer before collection construction.
- A reference getter for the actor base.
- A request constructor instead of aggregate initialisation.
- A nonthrowing collection constructor.

## Spelling that fixed it

none

For the code match, evaluate the sex query before initialising the request, and read the unsigned item count before the item array. Walk the array with an unsigned index and an advancing pointer.
