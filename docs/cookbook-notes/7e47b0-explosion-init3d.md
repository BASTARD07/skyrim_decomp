# 0x7e47b0 Explosion::Init3D

<!-- tags: method/diagnostic -->

- Function: 0x7e47b0 Explosion::Init3D
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: branch-layout
- Best score: 866/866 (aligned_matching_bytes)
- Attempts: 6

## What differed

Two things were left at 864 of 866 bytes. When the child list of a node is empty, the target goes straight to the code after
the loop over the controllers; the draft went to the test of the loop. After that was fixed, all bytes matched, but the
cleanup code of the name string called another destructor.

## Spellings tried that did not help

- The first child through a getter that gives null for an empty list, by a conditional or by an early return in the getter.
- The size test around the code that reads the child, and a loop that ends after the first child.

## Spelling that fixed it

The helper that finds the controllers returns null itself for an empty list, so that the compiler knows the result there:

```cpp
if (node) {
    if (!node->children.HasElements()) {  // _freeIdx > 0
        return nullptr;
    }
    // ... the first child
}
```

Testing the count for zero in place of "not above zero" gives another branch instruction. The name is a `BSFixedStringCS`:
its destructor at 0x1c69f0 only forwards to the one of `BSFixedString`, so the body looks the same with either class, and
only the cleanup code shows which one it is.
