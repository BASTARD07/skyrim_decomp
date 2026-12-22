# 0xd36900 Functiond36900

<!-- tags: abi/virtual, construct/bitfield -->

- Function: 0xd36900 Functiond36900
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 20 of 24 bytes before the fix
- Attempts: 2

## What differed

This wrapper loads an interface pointer from a host object and forwards an argument, a flag parameter, and the host pointer itself to a virtual slot on that interface. Declaring the flag parameter as `bool` and passing it straight through compiled 4 bytes shorter than the target.

## Spellings tried that did not help

- Declaring the third parameter as `bool` and passing it unchanged to a `bool` virtual-slot parameter: 20 of 24 bytes.

## Spelling that fixed it

Declaring the third parameter and matching virtual-slot parameter as `std::uint8_t` and masking the forwarded value to its low bit (`static_cast<std::uint8_t>(a_flag & 1u)`) matched all 24 bytes.

```cpp
void Functiond36900(Hostd36900* a_host, void* a_arg, std::uint8_t a_flag)
{
    a_host->iface98->Slot005(a_arg, static_cast<std::uint8_t>(a_flag & 1u), a_host);
}
```
