# 0x2b3740 TESObjectLAND::Function2b3740

<!-- tags: method/diagnostic -->

- Function: 0x2b3740 TESObjectLAND::Function2b3740
- Label: none
- Outcome: fixed
- Cause: register-allocation
- Best score: 294/294 (aligned_matching_bytes)
- Attempts: 4

## What differed

The body matched early except at the end: the draft read the loaded-data member again for the return value, and the compiler then kept the member and the result in other registers than the target.

## Spellings tried that did not help

- Returning the member directly after the memory-context scope.
- Reading the member into a local only inside the branch.

## Spelling that fixed it

Read the loaded-data pointer once into a read-only local at the top and return through that local:

```cpp
LoadedLandData* const data = loadedData;
// ... work under the memory context ...
return data;
```
