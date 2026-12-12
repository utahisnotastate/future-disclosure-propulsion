# Tutorial: Safe PWM study

## Aim

Learn frequency, duty cycle, and asymmetric pulses using logic-level outputs.

## Safe setup

- A 3.3 V or 5 V development board
- An LED and a current-limiting resistor sized for the board
- USB power
- No external high-voltage supply

## Procedure

1. Blink an LED at 1 Hz so the period is visible.
2. Increase frequency until the blink becomes a steady apparent brightness.
3. Change duty cycle and observe brightness or, if available, a scope or logic analyzer used within its ratings.
4. Create a short on-time and a longer off-time.
5. Record frequency, duty cycle, and observation.

Sample notes are in `code/safe-demos/pwm-timing-lesson.md` and `code/safe-demos/esp32_safe_pwm.ino`.

## What this teaches from the archive

The archive's timing idea can be studied as pulse shape. The archive's power stage is outside this tutorial.

## Stop conditions

Hot parts, damaged insulation, unexpected wiring, or any temptation to add a flyback supply. Stop and return to the low-voltage circuit.
