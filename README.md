# ESP32 Optocoupler Relay Control Board (with EasyEDA Schematic)

Bench-test firmware, **EasyEDA Standard Edition schematic**, SVG circuit diagram, and LCSC BOM for an **optocoupler-isolated 2-channel 5V relay control board** driven by an ESP32.

## Schematic Preview & Explanation

![ESP32 Optocoupler Relay Board Schematic](./schematics/relay_board_schematic.svg)

- **Galvanic Isolation (`ISO1–2`)**: `GPIO 25` and `GPIO 26` drive `PC817` optocouplers through `1kΩ` resistors before switching `2N2222` transistors (`Q1`, `Q2`).
- **Inductive Flyback Protection (`D1–2`, `K1–2`)**: `1N4007` diodes clamp coil back-EMF across the `5V` Songle relays (`COM/NO/NC` rated `10A`).

## Pinout & Hardware

| ESP32 Pin | Signal | Target |
| --- | --- | --- |
| `GPIO 25` | `RELAY_CH1` | Optocoupler CH1 (`ISO1`) -> Transistor `Q1` -> Relay `K1` |
| `GPIO 26` | `RELAY_CH2` | Optocoupler CH2 (`ISO2`) -> Transistor `Q2` -> Relay `K2` |
| `GPIO 2` | `STATUS_LED` | Onboard heartbeat indicator |
| `5V` / `GND` | `JD-VCC` / `GND` | Relay coil power rail (isolated when jumper removed) |

## EasyEDA Schematic & BOM

- **EasyEDA Source JSON**: [schematics/relay_board_easyeda.json](./schematics/relay_board_easyeda.json)
- **SVG Preview**: [schematics/relay_board_schematic.svg](./schematics/relay_board_schematic.svg)
- **LCSC BOM**: [schematics/bom_lcsc.csv](./schematics/bom_lcsc.csv)

## Documentation

See [docs/WIRING_AND_SAFETY.md](./docs/WIRING_AND_SAFETY.md) for isolation jumper and flyback diode guidelines.
