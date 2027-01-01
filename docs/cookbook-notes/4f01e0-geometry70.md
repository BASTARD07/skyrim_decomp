# 0x4f01e0 Obj4f01e0::Function4f01e0

<!-- tags: abi/exception -->

- Function: 0x4f01e0 Obj4f01e0::Function4f01e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 827/827 (aligned_matching_bytes)
- Attempts: 5

## What differed

The 827 code bytes agree. The first exception map boundary differs. A noexcept declaration matched but lacks a live cleanup at the call.

## Spellings tried that did not help

Used the common search base and a defaulted derived destructor. Rechecked the bucket cleanup without an exception specification.

## Spelling that fixed it

Unsolved. The bucket hook at 0x4ea490 has an empty body. Its true declaration and the surrounding lifetime boundaries need independent evidence.
