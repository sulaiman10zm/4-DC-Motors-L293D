# 4 DC Motors Using L293D

An Arduino Uno simulation that controls four DC motors through one L293D
motor driver. The motors are arranged as left and right pairs to reproduce
the forward, reverse, right-turn, and left-turn movements of a four-wheel
robot.

[Open the interactive Tinkercad circuit](https://www.tinkercad.com/things/jCIzwxnVMpk-4-dc-motors-using-l293d?sharecode=6th7_IO1gaDWVHIu1H4z-75gwk7ntlIViE7EM14QxG8)

## Task Sequence

The Arduino sketch repeatedly performs the following sequence:

1. Move forward for 30 seconds.
2. Stop for 1 second.
3. Move backward for 60 seconds.
4. Stop for 1 second.
5. Alternate between right and left turns:
   - Turn right for 10 seconds.
   - Stop for 0.5 seconds.
   - Turn left for 10 seconds.
   - Stop for 0.5 seconds.
   - Repeat the cycle three times, giving 60 seconds of turning movement.
6. Stop for 3 seconds before repeating the full sequence.

## Circuit

![Arduino Uno and L293D circuit controlling four DC motors](circuit.jpeg)

The L293D contains two H-bridge channels. Each channel controls one pair of
motors:

- Left motor pair: Arduino digital pins 8 and 9
- Right motor pair: Arduino digital pins 10 and 11

The Arduino provides the 5 V logic supply, while a 9 V battery supplies the
motors. The Arduino, battery, and L293D share a common ground.

## Components

- Arduino Uno R3
- L293D motor driver
- 4 DC motors
- 9 V battery
- Breadboard
- Jumper wires

## Pin Mapping

| Arduino pin | Code name | Purpose |
| --- | --- | --- |
| D8 | `leftMotorPin1` | Left motor pair direction input 1 |
| D9 | `leftMotorPin2` | Left motor pair direction input 2 |
| D10 | `rightMotorPin1` | Right motor pair direction input 1 |
| D11 | `rightMotorPin2` | Right motor pair direction input 2 |

## Movement Logic

| Movement | Left pair | Right pair |
| --- | --- | --- |
| Forward | Forward | Forward |
| Backward | Backward | Backward |
| Turn right | Forward | Backward |
| Turn left | Backward | Forward |
| Stop | Stopped | Stopped |

## Project Files

- [`Motor_control.ino`](Motor_control.ino) — Arduino control program
- [`circuit.jpeg`](circuit.jpeg) — circuit diagram
- [`simulation_demo.mp4`](simulation_demo.mp4) — recorded simulation demo

## Run the Project

### Tinkercad

1. Open the [shared Tinkercad circuit](https://www.tinkercad.com/things/jCIzwxnVMpk-4-dc-motors-using-l293d?sharecode=6th7_IO1gaDWVHIu1H4z-75gwk7ntlIViE7EM14QxG8).
2. Select **Simulate**.
3. Select **Start Simulation**.
4. Watch the motor RPM values change as the sequence progresses.

### Arduino IDE

1. Open `Motor_control.ino` in the Arduino IDE.
2. Select **Arduino Uno** as the board.
3. Connect the circuit according to `circuit.jpeg`.
4. Compile and upload the sketch.

## Demo

[Watch the recorded simulation](simulation_demo.mp4)

> The included recording shows the forward stage and the beginning of the
> backward stage. The interactive Tinkercad simulation runs the complete
> sequence, including alternating right and left turns.

## Author

Sulaiman Allazam
