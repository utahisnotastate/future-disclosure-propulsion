# Lesson: Waves, pulses, and duty cycle

## Goals

- Define period, frequency, and duty cycle
- Explain why a short pulse and a long wait are asymmetric in time
- Keep timing concepts separate from high-voltage hardware

## Definitions

Frequency is cycles per second, in hertz. Period is the time for one cycle. Duty cycle is the fraction of the period that the signal is active.

The archived sketch chooses 250 kHz, 8-bit resolution, and a duty value of 38 out of 255, about 15 percent. Those numbers describe a pulse shape. They do not demonstrate vacuum stress.

## Exercise

1. For a 250 kHz signal, compute the period: 1/250000 seconds.
2. For a 15 percent duty cycle, compute the active time per period.
3. Sketch a repeating pulse with a short high interval and a longer low interval.
4. Explain why a microcontroller can make this timing at logic voltage, while a 30 kV supply is a different and dangerous system.

## Safety

Use only simulations, paper sketches, or teacher-approved 3.3 V or 5 V boards. See `code/safe-demos/pwm-timing-lesson.md`.

## Questions

1. What is the period at 250 kHz?
2. What does duty cycle measure?
3. Why is pulse timing not itself evidence of a vacuum effect?
