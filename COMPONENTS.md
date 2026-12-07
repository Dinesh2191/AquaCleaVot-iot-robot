# Components (assumed starter configuration)

| Component | Purpose | Notes |
|---|---|---|
| Arduino Uno | Main controller | Runs the demonstration sketch |
| HC-SR04 | Measures distance to an object near the inlet | Does not identify plastic; readings can be unreliable on moving water |
| Servo motor | Opens/closes a demonstration collection gate | Use a suitable regulated supply if required |
| DC motor + conveyor | Demonstrates movement of a collection belt | Motor must be driven through an H-bridge/driver |
| L298N driver | Controls DC motor direction and speed | Check its current and voltage limits against the motor |
| External motor supply | Powers the DC motor | Match motor specifications; do not use the Uno GPIO |
| Floating frame/net | Collects and retains floating debris | Mechanical design and buoyancy need separate validation |

These are proposed assumptions for a reproducible starter demo. Replace this list with the actual parts used in the original project before submitting it as a record of completed work.
