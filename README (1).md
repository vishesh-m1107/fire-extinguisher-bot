# Automatic Fire Extinguisher Bot

An Arduino Mega-based robot that autonomously detects fire using a flame sensor and responds in real time — stopping its motion and activating a water pump to extinguish it, without any human intervention.

## Problem

Fire hazards in enclosed or hard-to-reach spaces (server rooms, warehouses, labs) often aren't caught early enough by humans. A small mobile bot that continuously patrols and reacts to fire the instant it detects one can reduce response time significantly.

## How it works

- The bot moves forward continuously while patrolling, driven by two DC motors controlled through an L298N motor driver.
- A **flame sensor** constantly monitors the surroundings for fire.
- If no fire is detected, the bot keeps moving and the water pump stays off.
- The moment fire is detected, the bot **immediately stops** all motor movement and **activates a relay-controlled water pump** to extinguish the fire.

## Hardware Used

| Component | Purpose |
|---|---|
| Arduino Mega | Main controller |
| L298N Motor Driver | Controls the two drive motors |
| Flame Sensor | Detects presence of fire |
| Relay Module | Switches the water pump on/off |
| Water Pump | Extinguishes detected fire |
| DC Motors (x2) | Bot movement |

## Pin Configuration

| Pin | Connected To |
|---|---|
| 11, 12 | Motor A (IN1, IN2) |
| 6, 7 | Motor B (IN3, IN4) |
| 5, 10 | Motor Enable (ENA, ENB) |
| 2 | Flame Sensor |
| 8 | Relay (Pump) |

## How to run

1. Open `fire_extinguisher_bot.ino` in the Arduino IDE
2. Select **Board: Arduino Mega** and the correct COM port
3. Upload the sketch
4. Power the bot — it will begin patrolling and automatically respond to fire

## Future Improvements

- Add a buzzer/LED alert when fire is detected
- Use multiple flame sensors for directional fire detection
- Add obstacle avoidance so the bot can navigate autonomously instead of just moving forward
- Log fire detection events over serial or to an SD card
