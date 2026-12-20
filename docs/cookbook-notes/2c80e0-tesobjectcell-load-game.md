# 0x2c80e0 TESObjectCELL::LoadGame

<!-- tags: abi/exception, construct/allocation, construct/serialization -->

- Function: 0x2c80e0 TESObjectCELL::LoadGame
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: other
- Best score: 573/573 code bytes and local exception check passed
- Attempts: 5

## What differed

Reading individual change flags and loading the owner accounted for most of
the code difference. Constructor failure cleanup still differed after the
main function agreed.

## Spellings tried that did not help

Saving each flag test in a Boolean local changed the generated code. Nesting
the owner lookup in the setter changed argument evaluation. A class-specific
deallocation function also changed the constructor failure path.

## Spelling that fixed it

Use a small bit-test helper and store the owner lookup result before calling
the setter. Keep the class allocation function and let the global sized delete
handle a failed construction. This is the allocation case in cookbook rule 26.
