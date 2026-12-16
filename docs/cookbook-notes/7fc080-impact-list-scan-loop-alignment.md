# 0x7fc080 Projectile::Function7fc080

<!-- tags: construct/loop -->

- Function: 0x7fc080 Projectile::Function7fc080
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the impact list and its node; GUESS(low) for the function name
- Outcome: unsolved
- Cause: loop-shape
- Best score: every instruction agrees except one alignment padding instruction before the loop head (function-size-mismatch)
- Attempts: 13

## What differed
The function walks the projectile's impact list, looks each impact's collidee handle up and stops at the first impact
whose reference is the given one. The target pads the loop head to a 16-byte boundary; our build emits the same
instructions without the padding, so the size is one instruction short.

## Spellings tried that did not help
- `found` tested in the loop condition (first or last term): the test moves to the loop top, more differences.
- A do-while with the empty-node test as an early break, and `while (!found)`: the loop is laid out differently.
- A list `Visit` template with a lambda: the lambda's captures go through memory.
- `while` instead of `for`, the empty-node test inside the body: identical to the best, still no padding.

## Spelling that fixed it
none. The best shape: `for (node = &head; node && (node->next || node->item);) { item = node->item; node = node->next;
{ lookup, compare, set found } if (found) break; }`, with the smart pointer in its own block so that the release
comes before the test of `found`.
