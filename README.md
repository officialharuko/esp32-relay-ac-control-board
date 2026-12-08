# ESP32 Optocoupler Relay Control Board (with EasyEDA Schematic)

Bench-test firmware, **EasyEDA Standard Edition schematic**, SVG circuit diagram, and LCSC BOM for an **optocoupler-isolated 2-channel 5V relay control board** driven by an ESP32.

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
