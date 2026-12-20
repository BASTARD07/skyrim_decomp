# 0x134a520 ServiceRequest<Response134aa20>::AddAgentHeader

<!-- tags: abi/exception, construct/destructor, abi/virtual -->

- Function: 0x134a520 ServiceRequest<Response134aa20>::AddAgentHeader
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 276 of 276 bytes, with only the exception data different, before the fix
- Attempts: 9

## What differed

The function makes two texts that have room for characters in place and hands them to the base class. All bytes were
equal, but the exception data had one state fewer than the target. The missing state begins inside the constructor of the
first text. The draft's text class held its three heap pointers itself, so there was nothing to clean up until that
constructor had finished.

This is also the family note for the 62 request classes around it, 657 functions in `unmapped/support`:

- 59 classes have the same members in the same order. Their response types differ only in the offset of one text. One class
  template in `ServiceRequest.h` holds every body, and a unit only declares its response type and instantiates the
  template.
- The function that adds the header has no virtual slot, so no table names its class. The callers do: each of them builds
  requests of one class only. For 55 of the 58 functions of this kind it is the class whose first slot's function stands
  right after it. The other three stand elsewhere, and only the callers show where they belong.
- Two units instantiate the members one by one, because instantiating the whole class would also generate a function without
  an address line. One of the two classes has no function that adds the header. In the other, the text getter at 0x139fd90
  is not part of this batch.
- Two classes send a heap block instead of a text and have a template of their own.

## Spellings tried that did not help

- The two texts as named locals: 265 of 276 bytes. They are temporaries in the argument list.
- A delegating constructor for the text: one cleanup handler too many.
- The heap pointers as plain members of the text class, released in its destructor: equal bytes, one state too few.
- For the text getter at 0x1328ba0, `Size() ? heap : inlineText`: 36 bytes instead of 32. `Size() > 0` is exact.

## Spelling that fixed it

Give the three pointers a class with its own constructor and destructor, and make that class a member of the text:

```cpp
template <class Char, std::size_t Room>
class InlineText
{
public:
    InlineText(const Char* a_text);  // empties the text (length, first character, heap.Clear()), then appends a_text

    HeapBlock<Char> heap;  // gives its block back in its own destructor
    std::size_t     length;
    Char            inlineText[Room];
};
```
