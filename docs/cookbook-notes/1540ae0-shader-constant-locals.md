# 0x1540ae0 Function1540ae0

<!-- tags: construct/float, wall/layout -->

- Function: 0x1540ae0 Function1540ae0
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 575/575 (aligned_matching_bytes)
- Attempts: 6

## What differed

The pass blends a four-component color and supplies shader constants to one
of three rendering paths. The stack frame still differed when each path
initialized a constant directly from the blended color.

## Spellings tried that did not help

- Copying a global default color into the working color.
- Copy-initializing a const color in each branch.

## Spelling that fixed it

Start the working color with four explicit ones. After blending, declare a
separate color in the selected branch and assign the blended value before
passing its address. The sixth comparison passed, as did two repeat checks.
The two changes were tested together, so their individual effects are unknown.

```cpp
CompositeColor1540ae0 color{1.0f, 1.0f, 1.0f, 1.0f};
BlendTowardTarget(GetLightingConfig()->blend, color.red, color.green, color.blue);
```

The lighting branch uses this local copy.

```cpp
CompositeColor1540ae0 lightingConstants;
lightingConstants = color;
a_pass->lighting->SetLighting(&lightingConstants);
```
