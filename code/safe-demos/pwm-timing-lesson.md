# PWM timing lesson

The archived sketch used a high frequency and a low duty cycle as a timing idea. This lesson keeps the timing idea and drops the high-voltage stage.

For a frequency `f`, period `T = 1 / f`.

For duty cycle `d`, active time is `d * T`.

Example: at 250000 Hz, `T = 4 microseconds`. At 15 percent duty, active time is `0.6 microseconds`.

A visible teaching demo should use a much lower frequency, such as 1 Hz to a few hundred hertz, so a person or a simple LED can show the pattern. The sample sketch uses a visible blink and a low-voltage LED output.

Asymmetry here means unequal on and off times. It is a property of the waveform.
