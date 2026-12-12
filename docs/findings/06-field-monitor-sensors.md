# Finding 06 — Grav-decay monitor and what the sensors measure

**Source:** "Future-Disclosure Project: The Grav-Decay Monitor," with M5Stack Core2, IMU, and Unit ToF.

## What the notebook says

The project aims to measure spacetime density fluctuations, described in ordinary language as a high-precision distance and vibration logger. Parts are an M5Stack Core2 with MPU6886 IMU, a VL53L0X time-of-flight unit, a Grove cable, and a magnetic base. The script displays Z-axis acceleration as field stress and ToF distance as vacuum density or refractive index. It says a change in gravity reading without a distance change would mark a density gradient. It also says the IMU feels vacuum tides, and that disagreement between the mass sensor and the light sensor is where propulsion happens.

## What the parts actually do

**Label: Engineering fact.**

- The MPU6886 is a 6-axis inertial measurement unit. It reports acceleration and angular rate. On a table, the accelerometer typically reads about 1 g along the axis aligned with gravity, plus noise, bias, and any vibration of the table or hand.
- The VL53L0X estimates distance by timing reflected infrared light. Readings depend on target distance, reflectivity, ambient light, and the sensor's own limits. The module measures distance to a surface. It does not report vacuum density.
- A change in acceleration without a change in distance is ordinary. Tilting the board, bumping the table, or walking nearby can change the IMU while the ToF still sees the same wall.

**Label: Speculative.** Interpreting those readings as spacetime density, refractive index of the vacuum, or a propulsion signature is not supported by the sensor specifications.

## What a good project does instead

A sound learner project uses the same curiosity and better labels:

- record IMU axes while the board is still, tilted, and gently moved
- record ToF distance to a matte card at several measured distances
- compare sensor values with a ruler
- write down noise as the spread of repeated readings

See `labs/imu-and-distance-log.md` and `audiences/makers-hobbyists/tutorial-sensor-labels.md`.

## Questions

1. What unit should an acceleration reading use?
2. Why can the IMU change while distance stays the same?
3. What would a ruler tell you that a renamed display label cannot?
