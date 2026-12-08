# Relay Board Wiring & Safety Notes

1. **Flyback Protection**: Always keep `1N4007` (`D1`, `D2`) reverse-biased across each relay coil to absorb inductive voltage spikes when turning off.
2. **Startup Glitch Prevention**: Drive `GPIO 25` and `GPIO 26` to their inactive state in `setup()` immediately after `pinMode(..., OUTPUT)`.
3. **AC / High-Voltage Clearance**: Maintain at least `3mm` creepage between low-voltage ESP32 logic traces and relay `COM/NO/NC` terminals.
