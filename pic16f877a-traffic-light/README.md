# PIC16F877A Traffic Light

A traffic light using a PIC16F877A and three LEDs, written in C (MPLAB X v5.40, XC8 v2.40) and simulated in Proteus 8.

Sequence: red 5 s, green 5 s, yellow 2 s, then repeat.

![Schematic](schematic.png)

## Wiring

| PIC pin | Through | To |
|---|---|---|
| RB0 (33) | 330 Ω | Red LED, then ground |
| RB1 (34) | 330 Ω | Yellow LED, then ground |
| RB2 (35) | 330 Ω | Green LED, then ground |
| MCLR (1) | direct wire | +5 V |

A real board also needs a 20 MHz crystal with two 22 pF capacitors on pins 13 and 14, +5 V on pins 11 and 32, ground on pins 12 and 31, and a 10 kΩ resistor between MCLR and +5 V.

## Files

- `picfrst1.X/` - MPLAB X project (code in `newmain.c`)
- `hex/traffic_light.hex` - ready-built program
- `schematic.png` - circuit

## Run it

1. Draw the circuit in Proteus.
2. Open the PIC's properties, set Program File to `hex/traffic_light.hex` and the clock to 20 MHz.
3. Press Play.

To change the code, open `picfrst1.X` in MPLAB X and build it.
