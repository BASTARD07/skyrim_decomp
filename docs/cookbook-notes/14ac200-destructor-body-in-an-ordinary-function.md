# 0x14ac200 Owner14ac200::Destroy14ac200

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x14ac200 Owner14ac200::Destroy14ac200
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: equal code but different unwind information before the fix, full pass after it
- Attempts: 3

## What differed

0x14ab970 and 0x14ac200 have equal code. Both destroy the object that an owner holds, give its memory back to the heap
named in the word in front of the object, and forget it. The first is the owner's destructor. Its exception data marks it
as a function that must not throw, as every destructor is unless it says otherwise. The second has no such mark. It is an
ordinary function that runs the owner's destructor in place, and the compiler copies the destructor's body into it. Written
as a second copy of the destructor, it has the right code but the wrong unwind information. 0x14aca40 is its twin: the
same code as 0x14ac6d0, the twin of 0x14ab970.

This is also the family note for the 219 functions of this pull request, in 191 units. They fall into 44 groups of equal
code, 32 of them with four members. One member of each group was written by hand, or drafted and then checked against the
rules. The other members are copies of it with their own class names, and with their own tables, called functions, members
or sizes where those differ. Each unit's origin line says which of these were replaced. Some of the families:

- 16 collectors of the queries on Havok's bounding-box trees, in one unit: the template `hkAabbTreeQueryUtils` with its
  four instances (two kinds of box, 16-bit or 32-bit indices), named after the type information. The collector that keeps
  every hit has an array with room for 128 hits in place. Its destructor gives the memory back only if the array grew.
- Functions that hand an argument on by value: the caller makes the copy and the function called destroys it. The request
  of 0x1468790 and the shared pointer of 0x131e770 are passed on this way, so their copy constructors are called there.
- Destructors whose members clean up after themselves, where the body is empty, and the deleting forms beside them.
- Eight constructors of the function objects that make Scaleform script objects. Each adds its class's static functions
  from a table that ends with a null name.
- A second base that passes a fixed value to a slot of the first base, and four slots of one table that write two numbers,
  cut to 16 bits, to the pair they are given.
- A check of the console log: the level of a log channel is read from a table of levels, one per channel.

## Spellings tried that did not help

- 0x14ac200 as a copy of the destructor of 0x14ab970: the code is equal, the unwind information is not.

## Spelling that fixed it

```cpp
// Destroys an owner in place; the owner's own memory stays where it is.
void Owner14ac200::Destroy14ac200(Owner14ac200* a_owner)
{
    a_owner->~Owner14ac200();
}
```

## Pitfalls in this family

- A probe has to use the compiler that the unit's recipe names. The Havok units name the older one; compiled with the
  newer one, the collectors showed differences that are not there.
- Globals and types that the members of a group share go into one header. The project's lint wants every header to
  declare the type it is named after, so a header for two globals and their reader is named after a small type that reads
  them.
- Two groups are left out. Their spellings need a member named after the allocator's call to get memory, and `<atomic>`.
  The contribution screen refuses both.
