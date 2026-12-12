# Finding 22 — Pattern-key manifestor and RFID

**Source:** "Future-Disclosure Project: The Pattern-Key Manifestor."

## What the notebook says

The project inputs pattern keys into the local field. Parts are Core2, Unit-RFID with RC522, and Unit-ENV Pro. The script reads a card identifier, reads pressure, and compares the card value modulo 100 with pressure modulo 100. A match turns lights green and plays a tone, labeled matter sync. A mismatch is labeled turbulent vortex. The paragraph says each card is a Hodge instruction, and a match tells the vacuum to snap a Lego piece.

## What the parts actually do

**Label: Engineering fact.** RFID readers identify cards or tags that respond with an identifier. Warehouses, transit cards, and access badges use this. The identifier is a number associated with the tag. It is not a manufacturing instruction for matter.

Comparing two unrelated numbers by remainder can produce occasional matches by chance. With a remainder of 100, a random pair matches about one time in 100 if the values are evenly spread. That is modular arithmetic, not field alignment.

**Label: Speculative.** Treating an RFID match with air pressure as matter synchronization is not supported.

## Better experiment

Read several cards, record identifiers, and show that the same card returns the same identifier. Separately, practice remainder arithmetic. See `labs/rfid-is-identity.md`.

## Questions

1. What does an RFID reader learn from a card?
2. How often can two unrelated numbers match after taking a remainder of 100?
3. Why is identification different from making an object?
