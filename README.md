# ESP32 + EC200U 4G Remote LED Control

This project controls two LEDs connected to an ESP32 using a Quectel EC200U 4G LTE module.

## How It Works

- The EC200U monitors incoming calls using AT commands.
- Caller ID is checked against two whitelisted numbers.
- If the call is from an authorized number:
  - Both LEDs turn ON.
- Calls from other numbers are ignored.

## Security

Only predefined numbers can trigger the LEDs.  
No internet required — works purely using GSM call detection.

## Hardware

- ESP32
- EC200U 4G LTE module
- 2 × LEDs
- SIM card (with Caller ID enabled)

## Future Improvements

- SMS-based control
- Relay support
- Auto turn-off timer
- Cloud integration