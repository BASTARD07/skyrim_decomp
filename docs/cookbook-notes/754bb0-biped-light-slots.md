# 0x754bb0 PlayerCharacter::Function754bb0

<!-- tags: method/diagnostic -->

- Function: 0x754bb0 PlayerCharacter::Function754bb0
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 548/548 (aligned_matching_bytes)
- Attempts: 2

## What differed

All three smart pointer locals occupied incoming argument slots one place too early. That also shortened the function because some of the accesses needed less space. The order of reference acquisition and release already agreed.

## Spellings tried that did not help

- Testing the result of the interlocked decrement directly in the node release.

## Spelling that fixed it

Rule 29 also applies when the displaced locals are smart pointers. Name the count inside the scene node release. The biped pointer can keep its shared implementation.

```cpp
const long remaining = _InterlockedDecrement(&refCount);
if (remaining == 0) {
    DeleteThis();
}
```
