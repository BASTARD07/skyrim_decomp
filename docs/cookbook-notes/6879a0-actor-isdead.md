# 0x6879a0 Actor::IsDead

<!-- tags: construct/bitfield, wall/flag-fold, wall/control-flow -->

- Function: 0x6879a0 Actor::IsDead
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: constant-folding
- Best score: 116/116 (aligned_matching_bytes)
- Attempts: 3 scored compares, plus a local batch of scratch compiles between the second and third

## What differed

Rule 74 applies: the target masks the life state again for every test. With the signed difference helper on
every test, one half of the function matched, but the other half was still too short. The compiler joined two
neighbouring tests, for the states 7 and 5, into a single test. Those two values differ in one bit. The
target keeps them apart.

In the scratch compiles, whether two tests were joined depended on which tests were neighbours, so the order
of the tests is worth reading from the target first.

## Spellings tried that did not help

- The difference helper on every test, joined with `||` in one return statement: the last two tests are joined
  and the shared true exit is in the wrong place.
- The difference helper on every test, one `if (...) return true;` each: the exits are right, the two tests
  are still joined.
- Swapped operands in the helper, or `!= 0` negated: same result as the plain helper.
- A result local, nested `if`s or a conditional expression, with the helper on every test: none matched.

## Spelling that fixed it

Keep the difference helper for the other tests and write one of the two joined tests as a direct compare:

```cpp
if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kDying) == 0) {
    return true;
}
if (GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown) {
    return true;
}
if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kRecycle) == 0) {
    return true;
}
```

Several other mixes of the two forms gave the same instructions, so the match does not show which tests the
original wrote in which form.
