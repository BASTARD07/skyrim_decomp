# 0x420980 ActorValueOwner::Function420980

<!-- tags: method/diagnostic -->

- Function: 0x420980 ActorValueOwner::Function420980
- Label: none
- Outcome: fixed
- Cause: register-allocation
- Best score: 150/150 (aligned_matching_bytes)
- Attempts: 1

## What differed

The locally computed speed value did not survive the actor-value call in a
callee-saved register. The compiler kept it in a caller-saved register and
copied the multiplier around the comparison, so the final multiply used a
copy in the wrong register. The suggested cause is that an intermediate
stored only in a plain local is treated as dead across the call.

## Spellings tried that did not help

- Multiplying the running value in place through the comparison.
- Copying the running value into a second plain local before the multiply.
- Ternary and truthiness forms of the multiplier test.
- Volatile, reference-alias, double, and commuted-operand forms.

## Spelling that fixed it

Save the computed speed into a named single-field locals struct before the
actor-value call, then reload it from that struct afterwards:

```cpp
locals.speed = (1.0f - slow) * gBase;
float mult = GetActorValue(30) * 0.01f;
float out = locals.speed;
if (mult > 0.0f) out *= mult;
```

The array and pointer/reference spellings of the same save were also exact;
the struct form shipped.
