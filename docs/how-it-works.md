# How It Works

## Connections

The Arduino pins come from the sketch and match the assignment's circuit diagram.

| From | To | Job |
|---|---|---|
| 5V and GND | breadboard power rails | power |
| Potentiometer outer legs | 5V and GND rails | voltage range |
| Potentiometer middle leg | `A0` | knob reading |
| Servo signal (orange) | pin `9` | position command |
| Servo red and brown | 5V and GND rails | servo power |

## Each pass through `loop()`

1. `analogRead(POT_PIN)` reads the knob, 0 to 1023.
2. `map` converts it to 0 to 180 degrees.
3. `servo_9.write(angle)` moves the servo to that angle.
4. The Serial Monitor prints both values.
5. `delay(STEP_DELAY_MS)` waits 15 ms before the next reading.

| Knob reading | Angle |
|---:|---:|
| 0 | 0 |
| 512 | 90 |
| 1023 | 180 |

Serial Monitor line for the middle row:

```
Potentiometer = 512 | Position = 90 deg
```
