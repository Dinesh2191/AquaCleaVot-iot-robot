# Wiring guide (assumed starter configuration)

## HC-SR04
| HC-SR04 pin | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | D7 |
| ECHO | D6 |

## L298N motor driver (channel A)
| L298N pin | Arduino Uno / supply |
|---|---|
| ENA | D5 (PWM); remove ENA jumper if the board requires it for PWM |
| IN1 | D8 |
| IN2 | D9 |
| OUT1 / OUT2 | DC motor terminals |
| Motor supply input | External supply matched to motor |
| GND | Supply negative and Arduino GND (common ground) |

Do not connect a motor directly to an Arduino pin. Check your L298N board's jumper and power-terminal arrangement before wiring.

## Servo
| Servo wire | Connection |
|---|---|
| Signal (usually orange/yellow) | D10 |
| VCC (usually red) | Regulated 5V supply suitable for the servo |
| GND (usually brown/black) | Ground shared with Arduino |

Servo wire colours can vary; verify the servo datasheet. Avoid powering a servo from the Uno 5V pin if its current demand exceeds the board's available supply.

## Important
- Disconnect power before changing wiring.
- Verify polarity and voltage ratings.
- Keep all electronics dry and isolated from water.
- The pinout is an example and must be changed if your hardware differs.
