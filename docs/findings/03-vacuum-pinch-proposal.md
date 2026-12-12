# Finding 03 — Solid-state vacuum pinch proposal

**Source:** "Proof-of-Concept: The Solid-State Vacuum Pinch," including the interference-anchor description, bill of materials, and ESP32 pulse sketch.

## What the notebook says

The notebook says the math of a vacuum pinch can be simulated with high-frequency electromagnetic interference, called non-linear wave interference. The goal is a standing wave that creates a pressure difference in local quantum foam. The listed parts are:

- ESP32-S3 for nanosecond-scale pulse timing
- GaN MOSFETs for high-frequency switching
- an asymmetric capacitor with plates of very different area and a high-permittivity dielectric such as barium titanate
- a 30 kV DC-DC flyback transformer

The sketch sets a pin as PWM output, chooses 250 kHz, 8-bit resolution, and a duty value of 38, described as about 15 percent. The loop sweeps frequency and waits. Comments say later versions would search for a resonant frequency of the local vacuum. The physics paragraph says sharp asymmetric pulses push against electrons in air and against the vacuum itself.

## Status

**Label: Unsafe as written.** Thirty kilovolts can deliver a lethal shock. Flyback transformers and capacitors can retain charge. Fast high-voltage switching can produce burns, fire, insulation failure, and interference with nearby electronics. This repository does not provide assembly, wiring, or energizing steps.

**Label: Engineering fact.** An ESP32 can generate timed pulses at logic voltage. PWM frequency, resolution, and duty cycle are real controls. The listed sketch is a timing idea, not evidence of vacuum stress. A microcontroller pin cannot by itself produce 30 kV. The power stage named in the parts list is the hazardous portion.

**Label: Speculative.** A standing electromagnetic pattern on a hobby board creating a pressure differential in quantum foam has not been established. Any force seen near high voltage in air must first be checked against ion wind, electrostatic attraction, heating, and mechanical vibration.

## Safe learning substitute

Learners can study the timing idea without high voltage:

- blink or PWM an LED through a resistor
- measure duty cycle conceptually as on-time divided by period
- compare a short pulse with a long wait
- log the intended frequency schedule on paper

See `code/safe-demos/pwm-timing-lesson.md` and `audiences/self-taught-engineers/tutorial-safe-pwm.md`.

## Code notes from the archive

The archived sketch uses LEDC-style calls and a frequency sweep. Educational readers should treat it as a historical listing. Safe samples in this repository use low-voltage outputs and comments that name the teaching purpose.

## Questions

1. Which listed part is the timing controller, and which part is the hazardous supply?
2. Why is motion in air not enough to prove a vacuum effect?
3. What can a student measure with an LED PWM demo that still teaches asymmetry of a pulse?
