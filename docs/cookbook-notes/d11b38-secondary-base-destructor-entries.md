# 0xd11b38 Ownerd11b38::~Ownerd11b38

<!-- tags: abi/virtual, construct/destructor -->

- Function: 0xd11b38 Ownerd11b38::~Ownerd11b38
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: full pass in the local compare
- Attempts: 1

## What differed

Nothing after the first compare. This is a family note for rule 25: the small entries through which a secondary base
reaches its class's deleting destructor. A generator wrote the whole batch, so these are the points that let a script do
it.

- The deleting destructor behind an entry identifies the class. Entries that reach the same one are the secondary
  bases of one class and belong in one unit, one address line and one hash line each.
- Each entry belongs to one base, at one offset in the class. Pad each stand-in base so that the next one starts at its
  offset, and assert the size of each.
- Find the destructor's slot in the primary table and in each secondary table, and declare the virtuals in front of it.
  The two often differ.
- Check every slot that a script finds. A script that misses the start of a table counts on from the table before and
  gives a slot that is too high; that happens most with abstract classes. Two signs show it: a second destructor between
  the assumed start and the entry, and neighbours that have another slot in every other table they appear in. The
  neighbours also tell the right slot.
- The decorated name carries the offset. 1 to 10 is written as one digit less than the number; a larger offset is
  written in base 16 with the letters A to P for 0 to 15, then an at sign. 0x20 gives CA@, 0x68 gives GI@, 0x120 gives
  BCA@.
- Check that the function behind the entry really is a deleting destructor. The same small shape also appears for other
  overridden virtuals, which need their own name.
- A small function that reaches a member instead of the whole object is not such an entry. It is an ordinary member
  function that passes one of its members on, or a destructor whose owner has a single member to destroy.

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
