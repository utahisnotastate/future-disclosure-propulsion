# Tutorial: Read a sensor label

## Rule

Believe the instrument's measurand, the quantity it is built to sense. A new nickname on a screen does not change the measurand.

## Examples from the notebook projects

| Nickname on the display | Instrument | Real measurand |
| --- | --- | --- |
| Field stress | IMU accelerometer | Acceleration, including gravity when supported |
| Vacuum density | Time-of-flight module | Distance to a surface |
| Casimir yield | Analog-to-digital converter | Voltage or a raw count related to voltage |
| Fold stability | Vibration module | Vibration event or threshold |
| Fluid density | Environmental sensor | Air pressure, plus temperature and humidity on many units |
| Atomic sync | GPS module | Time and position, when a fix exists |
| Pattern ID | RFID reader | Tag identifier |
| Mantle sync | Heart-rate module | Optical pulse estimate |

## Practice

Rewrite one notebook sentence so the display uses the real measurand. Then write one sentence saying what extra evidence would be needed before the nickname could be justified.

Example: "The display shows distance in millimeters" replaces "the display shows vacuum density."
