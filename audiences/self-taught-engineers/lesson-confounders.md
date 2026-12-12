# Lesson: Confounders

A confounder is an ordinary cause that can produce the reading you hoped would mean something else.

## Common confounders for the archive projects

| Hoped-for signal | Likely confounder |
| --- | --- |
| Vacuum gradient from thrust | Air currents, ion wind, electrostatic attraction, cable pull |
| Vacuum tides from an IMU | Tilt, table vibration, sensor bias, temperature |
| Density gradient from ToF | Target motion, reflectivity, ambient IR, range limits |
| Casimir yield from ADC | Floating input, mains hum, ground loops |
| Fold turbulence from vibration sensor | Footsteps, fans, handling |
| Time thinning from pressure | Weather, altitude, HVAC |
| Temporal drift from mixed clocks | Unit mismatch, formatting, oscillator drift, no GPS fix |
| Coherence from heart rate versus CPU MHz | Unlike units, motion artifact |
| Zeta sync from sine of pressure | Periodicity of sine |
| Matter sync from RFID remainder match | Chance coincidence |
| Surveillance change from RSSI | Distance, orientation, interference |

## Practice

Choose one project. Write the hoped-for signal, three confounders, and one control that would reduce each confounder.
