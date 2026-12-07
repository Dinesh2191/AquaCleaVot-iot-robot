# AquaCleaVot – Arduino Uno Ocean Plastic Collection Prototype

> **Important:** This is a reconstructed starter prototype, not recovered original project code and not evidence of a tested ocean-ready robot. It assumes an Arduino Uno, an HC-SR04 ultrasonic sensor, a servo-operated collection gate, and a DC conveyor/pump motor controlled through an L298N motor driver. Change the wiring and code to match the hardware you actually built.

## Project idea
AquaCleaVot is an IoT-oriented floating platform concept intended to collect floating plastic waste from the water surface. This starter sketch demonstrates a simple local control sequence:

1. The ultrasonic sensor checks for an object near the collection inlet.
2. When an object is detected within the configured distance, the servo opens the collection gate.
3. The motor driver runs the collection conveyor for a short period.
4. The gate closes and the system waits before checking again.

The ultrasonic sensor detects nearby objects; it **cannot identify plastic specifically**. This is a demonstration of an automated collection mechanism, not a complete ocean-cleaning or IoT telemetry system.

## Assumed components
- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- SG90 or compatible servo (collection gate demonstration)
- DC motor and suitable L298N motor driver (conveyor demonstration)
- External motor supply matched to the motor
- Jumper wires and common ground
- Floating chassis, collection net/conveyor and suitable waterproof enclosure (mechanical design required)

See `COMPONENTS.md` and `WIRING.md`.

## Upload
1. Install Arduino IDE.
2. Open `AquaCleaVot.ino`.
3. Select **Tools → Board → Arduino Uno**.
4. Select the correct serial port.
5. Verify, then upload.
6. Open Serial Monitor at **9600 baud** to view distance readings and state messages.

## Safety and testing
- Test the electronics on a dry bench first. Keep the Arduino, driver and all electrical connections dry.
- Do not power a DC motor from an Arduino I/O pin or the Uno 5 V pin. Use a suitable external motor supply and motor driver.
- Connect the motor supply ground and Arduino ground together.
- A hobby servo may need a separate regulated 5 V supply; join grounds.
- This code is a basic prototype. Add waterproofing, emergency stop, current protection, debris-jam detection, buoyancy/stability testing and fail-safe controls before any water testing.
- Do not deploy this prototype in the ocean. It has no verified marine-grade sealing, corrosion protection, navigation, collision avoidance or recovery system.

## Current limitations
- No Wi-Fi, cloud dashboard or remote monitoring is included. Arduino Uno alone has no built-in Wi-Fi.
- No plastic classification is performed.
- The motor run time and detection distance are example values and must be tuned safely for the actual mechanism.
- The servo gate is optional; adapt the mechanism to your actual build.

## Repository contents
- `AquaCleaVot.ino` – Arduino demonstration sketch
- `COMPONENTS.md` – assumed components and roles
- `WIRING.md` – pin connections and power notes
- `PROJECT_STATUS.md` – what is implemented versus not verified
