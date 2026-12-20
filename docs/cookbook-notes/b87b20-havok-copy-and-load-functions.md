# 0xb87b20 hkpBallAndSocketConstraintData::Clone

<!-- tags: construct/allocation, abi/exception, construct/constructor -->

- Function: 0xb87b20 hkpBallAndSocketConstraintData::Clone
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: the function was too long before the fix, full pass after it
- Attempts: 3

## What differed

The function makes a new object of its class and copies one block of members over. The draft had extra code that gives the
memory back when the constructor throws. Havok is built without exceptions, so the target has none.

This is also the family note for 172 small Havok functions in `bshavok`:

- 147 functions rebuild an object that was loaded from a file: they store the flag in a local, test the pointer and run the
  constructor for loaded objects in place. Nothing in the body names the class. The table that the constructor stores does,
  through the type information.
- 18 of them construct one more member with the flag, in most cases a `hkStringPtr`.
- Most of these classes derive from `hkReferencedObject` directly. Where the type information lists a class between them,
  its constructor for loaded objects adds no code, so a partial view straight on `hkReferencedObject` gives the same result.
- 13 functions are constructors of the game's own behaviour nodes. After the `hkbNode` part they set one or
  both of the two lowest bits of `userData`.
- 12 functions are copies like this one. The size of the object, the offset of the block and its size differ. All of them
  share one copy helper, 0xaa5f70.

## Spellings tried that did not help

- A constructor declared without `noexcept`: the cleanup code for an exception appears.

## Spelling that fixed it

```cpp
hkpBallAndSocketConstraintData() noexcept;

hkpBallAndSocketConstraintData* hkpBallAndSocketConstraintData::Clone() const
{
    hkpBallAndSocketConstraintData* copy = new hkpBallAndSocketConstraintData;
    Owneraa5f70::Functionaa5f70(&copy->atoms, &atoms, sizeof(Atoms));
    return copy;
}
```
