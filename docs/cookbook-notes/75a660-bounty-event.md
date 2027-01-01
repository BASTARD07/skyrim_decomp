# 0x75a660 PlayerCharacter::Function75a660

<!-- tags: method/diagnostic -->

- Function: 0x75a660 PlayerCharacter::Function75a660
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 546/546 (aligned_matching_bytes)
- Attempts: 2

## What differed

The event dispatcher received the right arguments but the compiler prepared the receiver before loading the event type. The temporary speaker reference already had the right lifetime.

## Spellings tried that did not help

Calling `CrimeEvents::Instance()->Dispatch(g_eventType, event)` directly.

## Spelling that fixed it

Name the manager and then the event type before dispatching:

```cpp
auto* events = CrimeEvents::Instance();
const unsigned type = g_eventType;
events->Dispatch(type, event);
```
