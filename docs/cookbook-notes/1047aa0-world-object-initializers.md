# 0x1047aa0 BhkWorldObject::BhkWorldObject

<!-- tags: construct/constructor, wall/layout -->

- Function: 0x1047aa0 BhkWorldObject::BhkWorldObject
- Label: EXE_RTTI
- Outcome: fixed
- Cause: instruction-order
- Best score: 49/49 (37 exact, 12 by reference)
- Attempts: 4

## What differed

The constructor cleared both links, but the order relative to construction of the base and derived object was wrong. The installed virtual table identifies bhkWorldObject despite a different constructor hint.

## Spellings tried that did not help

Assigning both null pointers in the derived constructor body produced the right size but put the writes in the wrong order.

## Spelling that fixed it

Initialize the serialization link in the bhkSerializable initializer list. Initialize the world link in the derived initializer list and increment the instance count in the body. Each initialization then belongs to the class that owns the member.
