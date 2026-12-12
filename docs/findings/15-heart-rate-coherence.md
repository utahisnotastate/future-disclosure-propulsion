# Finding 15 — Neural-coherence gateway

**Source:** "Future-Disclosure Project: The Neural-Coherence Gateway."

## What the notebook says

The project monitors coherence between a person and nearby silicon. Parts are Core2, with its IMU mentioned for hand tremor, and Unit-Heart using MAX30100 or MAX30102. The script reads heart rate, divides the machine clock frequency by one million to get megahertz, subtracts those numbers, and calls the link coherent when the difference is below 50. Green means aligned; red means turbulent.

## What the parts actually do

**Label: Engineering fact.** A MAX30102 estimates heart rate and blood-oxygen-related signals by shining red and infrared light into skin and measuring returned light. Motion, fit, skin tone, ambient light, and placement affect the reading. Consumer modules are not diagnostic instruments.

The ESP32 clock frequency is typically on the order of tens to hundreds of megahertz. Heart rate is typically tens to low hundreds of beats per minute. Subtracting beats per minute from megahertz mixes unlike quantities. The comparison threshold does not measure coherence with a vacuum.

**Label: Speculative.** Interpreting optical pulse sensing as a reading of a bio-field refractive index, and treating a numeric near-match as a wall becoming water, is not supported.

**Label: Safety.** Do not use these readings for health decisions. Body data should be stored only with consent.

## Better experiment

If a heart-rate module is used, record readings at rest and after gentle walking, with consent, and note motion artifacts. Compare repeated readings. Discuss units before any subtraction. See `labs/units-must-match.md`.

## Questions

1. What does a pulse-oximeter-style module shine, and what does it detect?
2. Why can beats per minute not be subtracted from megahertz as if they were the same kind of quantity?
3. Why is a hobby heart-rate reading unsuitable for medical decisions?
