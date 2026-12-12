# Finding 12 — Temporal drift sync monitor

**Source:** "Future-Disclosure Project: The Entanglement Sync Monitor."

## What the notebook says

The project detects temporal drifts in the local time-fluid. Parts are Core2, Unit-GPS with u-blox M8, Unit-ENV III, and Grove cables. The script compares GPS timestamp text with the ESP32 millisecond clock, builds a drift number from the last character of the timestamp and the local time modulo 1000, and displays pressure as fluid density. If pressure is below 1000 and drift increases, the state is called a laminar void, and a pressure below 1000 turns the lights blue as a sign that time is thinning.

## What the parts actually do

**Label: Engineering fact.**

- A GPS module can report time from satellites after it has a fix. Indoor reception is often poor. The timestamp is a clock string, not an atomic measurement performed by the hobby board itself.
- The ESP32 millisecond counter measures time since start, using the board's own oscillator. Oscillators drift with temperature and manufacturing spread.
- ENV III measures local temperature, humidity, and pressure of the surrounding air. Typical sea-level air pressure is near 1013 hPa and changes with weather and altitude. A reading below 1000 hPa is common in many places and weather conditions. It is not evidence that time is thinning.
- Subtracting the last digit of a time string from milliseconds produces a number, but the number mixes unrelated units and formatting. It is not a nanosecond measurement of a time whirlpool.

**Label: Speculative.** Treating GPS-versus-board differences, or ordinary air pressure, as temporal drift of a time-fluid is not supported.

## Better experiment

Record GPS time if a fix is available outdoors or near a window, record board uptime, and record pressure. Plot pressure against weather notes. Compute drift only between quantities that share a unit. See `labs/pressure-is-weather.md`.

## Questions

1. What does an environmental pressure sensor measure?
2. Why is 1000 hPa a poor threshold for a special vacuum state?
3. Why must two clock readings use compatible units before they are subtracted?
