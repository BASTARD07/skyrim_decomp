# 0x2f3330 TESObjectREFR::Function2f3330

<!-- tags: method/diagnostic -->

- Function: 0x2f3330 TESObjectREFR::Function2f3330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 450/537 (aligned_matching_bytes)
- Attempts: 2

## What differed

The dropped reference loop aligns with one shared test. Both container checks still combine the two base adjustments. The original container accessor may have used different conversions for the two forms.

## Spellings tried that did not help

- Used the recorded multiple inheritance views, a switch, ordered casts and a shared loop test.
- The search on the switch form ran out of variants after 145 candidates.

## Spelling that fixed it

none
