# 0xd11b38 Ownerd11b38::~Ownerd11b38

<!-- tags: abi/virtual, construct/destructor -->

- Function: 0xd11b38 Ownerd11b38::~Ownerd11b38
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: full pass on the first compare
- Attempts: 1

## What differed

Nothing after the first compare. This is a family note for rule 25: very small functions that move the object back
from a secondary base and jump to the class's deleting destructor. One generator closed 238 of them, so these are the
points that let a script do it.

- The function jumped to identifies the class. Entries that jump to the same deleting destructor are the secondary
  bases of one class and belong in one unit, one address line and one hash line each. 74 of 164 classes had two.
- The distance moved is the offset of the base. Pad each stand-in base so that the next one starts at its offset, and
  assert the size of each.
- Find the destructor's slot in the primary table and in each secondary table, and declare the virtuals in front of it.
  The two often differ: here it is slot 2 in the primary table and slot 0 in the secondary ones.
- The decorated name carries the offset. 1 to 10 is written as one digit less than the number; a larger offset is
  written in base 16 with the letters A to P for 0 to 15, then an at sign. 0x20 gives CA@, 0x68 gives GI@, 0x120 gives
  BCA@.
- Check that the function jumped to really is a deleting destructor (it tests the delete flag and returns the object).
  The same small shape also appears for other overridden virtuals, which need their own name.
- A small function that moves the object forward instead is not such an entry. It is an ordinary member function that
  passes one of its members on, or a destructor whose owner has a single member to destroy.

## Spellings tried that did not help

- none. `compare` warns that the hash line overrides its own guess for a destructor; for these entries that is expected.

## Spelling that fixed it

One class with every base at its offset, a declared destructor, and a constructor defined in the unit only so that the
compiler emits the tables:

```cpp
class Owner : public OwnerBase00, public OwnerBase20, public OwnerBase68
{
public:
    Owner();
    ~Owner() override;
};
Owner::Owner() {}  // emission helper, not compared
```
