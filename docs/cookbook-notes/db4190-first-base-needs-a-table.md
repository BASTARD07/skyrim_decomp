# 0xdb4190 Ownerdb4190::Functiondb4190

<!-- tags: wall/layout, abi/virtual -->

- Function: 0xdb4190 Ownerdb4190::Functiondb4190
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: full pass after the fix; before it, the second base sat at the start of the object
- Attempts: 3

## What differed

The function looks up a value for a handle and calls a virtual function of the object's second part. That part
starts 0x20 bytes into the object, after a first part made of a table pointer and three words, so the call passes
the object's address plus 0x20. The first draft declared the first part without virtual functions. MSVC lays out a
base that has a virtual table before a base that has none, whatever the order of the base list, so the second part
moved to the start of the object and the call passed the object's own address.

This is also the family note for the 119 functions of this pull request, in 32 groups of equal code that no
matched function shares. One member of each group was drafted by hand. A generator copied it to the other members
with their own names; where a value differs between members (an offset, a size, a constant, a table slot), it was
then set to the member's own, and compare checked every member. Each copy's `Code origin:` line names its
representative and says what was replaced. The group of 0xdb4190 has eight members; the kind constant that the
lookup passes is the one value that differs between them.

## Spellings tried that did not help

- The first part as a plain struct of four words, the first standing for its table pointer: the compiler placed
  the polymorphic second part first, and the adjustment of the object's address before the call went away.

## Spelling that fixed it

Give the first part a virtual function of its own, so that both bases have tables and the base list order holds:

```cpp
class Prefixdb4190 { public: virtual void Unk_00(); std::uint64_t unk08, unk10, unk18; };
class Ownerdb4190 : public Prefixdb4190, public Sinkdb4190 { /* ... */ };
```
