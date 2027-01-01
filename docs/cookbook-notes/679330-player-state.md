# 0x679330 Character::Function679330

<!-- tags: construct/bitfield, wall/flag-fold -->

- Function: 0x679330 Character::Function679330
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 292/292 (aligned_matching_bytes)
- Attempts: 3

## What differed

Several tests read the same bit-field. With direct comparisons the optimizer combined them. The best earlier draft, recorded in the third give-up, compiled to 275 bytes instead of 292 and aligned 226 of them.

## Spellings tried that did not help

- A raw handle output followed by pointer adoption, separate state returns and a shared state accessor.
- Bit-field predicates, a narrow enum getter and a masked predicate with an early return.
- The two calls below joined in one `return` expression without the result variable: 136 of 292 bytes.

## Spelling that fixed it

The signed-difference comparison of rule 74 and two calls to functions that the project had already matched, 0x6a1120 and 0x6a0f50. The compiler inlines both when it can see their bodies:

```cpp
bool result = false;
if (CompareState(GetSitSleepState(), kNormal) != 0 && !Function6a1120()) {
    if (Function6a0f50() == a_kind) {
        result = true;
    }
}
return result;
```

The first give-up named rule 41 as the cause. That rule still lists 0x6a1120 as failing, while rule 74 solves it. Look at rule 74 first when several tests read one bit-field.
