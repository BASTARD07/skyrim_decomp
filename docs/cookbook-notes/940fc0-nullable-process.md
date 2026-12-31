# 0x940fc0 PlayerCharacter::Function940fc0

<!-- tags: method/diagnostic -->

- Function: 0x940fc0 PlayerCharacter::Function940fc0
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 358/358 (aligned_matching_bytes)
- Attempts: 7

## What differed

With the result initialized first, MSVC sent a missing player directly to the final return. The target instead chooses a nullable process pointer, then tests it. Naming the two-hand predicate separately had already restored the weapon branch.

## Spellings tried that did not help

- A process getter and a small wrapper with a Boolean conversion both folded away the intermediate pointer.
- An early return for a missing process added a separate return path.

## Spelling that fixed it

The permuter swapped two independent declarations. Initializing the result between the lookup and its use kept the pointer as a separate value. The full local comparison then passed.

```cpp
AIProcess* const current = a_player ? a_player->process : nullptr;
unsigned result = 0;
if (current) {
    // Classify the equipped form.
}
```
