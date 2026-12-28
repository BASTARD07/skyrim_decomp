# 0x6d6930 PlayerCharacter::Function6d6930

<!-- tags: method/diagnostic -->

- Function: 0x6d6930 PlayerCharacter::Function6d6930
- Label: none
- Outcome: fixed
- Cause: loop-shape
- Best score: 406/406 (aligned_matching_bytes)
- Attempts: 4

## What differed

Three things: the equip-slot scan is a do-while whose exit flag is updated after the index step; the held object member is read again after each call that may change it; and the magic-caster virtual sits at slot 0x5C, so the declared slots must reach it. The float compare needs the fast-float root-includes recipe.

## Spellings tried that did not help

- A plain for loop over the four slots: the loop was rotated.
- Caching the held object once for the whole function: the later reads after the calls are in the target.

## Spelling that fixed it

```cpp
do {
    if (!free) { break; }
    // test slot i, set its bit in taken
    ++i;
    free = taken == 0;
} while (i < 4);
```

with `// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json`.
