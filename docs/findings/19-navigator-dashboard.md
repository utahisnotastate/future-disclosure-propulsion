# Finding 19 — Omega-sync navigator

**Source:** "Future-Disclosure Project: The Omega-Sync Navigator."

## What the notebook says

The navigator uses geometric alignment to find a red dot outside the bubble and to hear the quantum drum. Parts are Core2, Unit ENV Pro with BME688, Unit ToF, and the built-in speaker. The script reads pressure, reads distance, computes the sine of the pressure, and calls the result a zeta sync. If the absolute value is below 0.1, it plays 440 Hz, turns lights green, and reports that a Lego shape was found.

## What the parts actually do

**Label: Engineering fact.** BME688 can measure environmental quantities such as temperature, humidity, pressure, and a gas-related resistance, depending on configuration. VL53L0X measures distance. A speaker can play a tone when firmware asks it to.

The sine of a pressure reading in hPa is a mathematical transformation of that number. It is not a Riemann zeta calculation. A threshold on that sine will trigger whenever the pressure value happens to land near a multiple of pi, because sine is periodic. That is an artifact of the formula.

**Label: Speculative.** Calling pressure a drum beat, distance a P-space boundary, and a sine threshold a Lego structure manifesting from the vacuum is not supported.

## Better experiment

Log pressure and distance with real units. Separately, compute sine of a chosen input and plot it, so students see periodicity. Keep the two activities labeled differently. See `code/safe-demos/dashboard-labels.md`.

## Questions

1. What does a sine function do to a steadily changing input?
2. Why might a threshold trigger for ordinary pressure values?
3. What label should a pressure reading keep?
