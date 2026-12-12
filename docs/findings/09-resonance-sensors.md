# Finding 09 — Harmonic vacuum resonator proposal

**Source:** "Future-Disclosure Project: The Harmonic Vacuum Resonator."

## What the notebook says

The project searches for a resonant frequency of the local vacuum and for geometric alignment that marks a smooth lane. Parts are Core2, Pa.HUB, Unit-ADC based on ADS1115, and a vibration unit based on SW-420. The script reads a raw ADC value as Casimir yield in nanovolts and a vibration flag as fold stability. If stability is high, the lights turn green. The paragraph says ADC noise that should not exist is strong-force energy leaking through the mass gap, and that vibration marks an infinite splash. If vibration stops while yield stays high, the vacuum is said to be lubricated and ready to fold.

## What the parts actually do

**Label: Engineering fact.**

- The ADS1115 is a precision analog-to-digital converter. It reports a number proportional to a voltage at its input, within its range and settings. An unconnected or poorly grounded input picks up noise, mains hum, and nearby electronics.
- The SW-420 vibration module typically reports whether vibration crossed a threshold set by the board, often as a simple on/off or event signal, depending on the unit. It is a shake detector, not a monitor of spacetime regularity.
- Nanovolt claims need a noise budget, shielding, and calibration. A raw count is not automatically a nanovolt measurement of vacuum energy.

**Label: Speculative.** Reading circuit noise as strong-force leakage, and reading a quiet vibration sensor as permission to fold space, is not supported by instrument function.

## Better experiment

Measure a known voltage from a resistor divider, or measure the variation of an open input versus a grounded input, and record whether tapping the table changes the vibration reading. Label axes with the real quantities. See `labs/noise-is-not-a-signal.md`.

## Questions

1. What does an analog-to-digital converter convert?
2. Why can a floating input show changing numbers?
3. What ordinary event makes a vibration module change state?
