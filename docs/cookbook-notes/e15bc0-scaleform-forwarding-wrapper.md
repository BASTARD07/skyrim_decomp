# 0xe15bc0 Ownere15bc0::Slot01

<!-- tags: abi/virtual -->

- Function: 0xe15bc0 Ownere15bc0::Slot01
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: full pass in the local compare
- Attempts: 1

## What differed

Nothing after the first compare. This is a family note: two shapes in the Scaleform code that cover many very small
functions at once.

- A wrapper hands each virtual call to the same slot of the object it holds. One interface class that is both the base
  of the wrapper and the type of the held object gives every slot number from one declaration. 17 functions of one table
  came from that. A second wrapper derives from the first and declares only what differs.
- Only what the wrapper does itself can be seen. Further arguments pass through it unseen, so declare none and say so on
  the label line.
- Every script object overrides slot 04 of its interface with the same body: the form that takes an environment hands
  over to the form that takes a string context. The matched unit of 0xd12890 declares the types, so a unit for another
  class needs that header, its own class and the override. 37 functions came from that.
- Take the slot number from the table, and check that the start of the table is right: the same functions should have the
  same slots in the other tables they appear in. All 37 sit at slot 04 and at no other.
- A twin that is copied together with its class brings along that class's name, size and folder, which nobody has shown
  for the copy. Declare only what the function uses.

## Spellings tried that did not help

- none

## Spelling that fixed it

```cpp
class Owner : public Interface
{
public:
    void Slot01() override;

    Interface* held;
};

void Owner::Slot01()
{
    held->Slot01();
}
```
