# silakka54-HE
54 key column staggered split, with hall effect

![silakka54-he](images/silakka54-he2.jpg)

Hall-effect variant of [Silakka54](https://github.com/Squalius-cephalus/silakka54), a 54-key split keyboard.

Wooting compatible, reversible, qmk/vial support, and sharing PCB dimension / hole position with official Silakka54 

Firmware / schematics based on [TrueStrike42](https://github.com/byungyoonc/TrueStrike42)

> This is a rev 2 branch, work in progress
> 
> Key changes will include:
> - 5V power sharing
> - easier flashing: RP2040 Zero being soldered on front for both sides while keeping PCB reversible
>   - like [Thock42](https://github.com/michelevalotti/thock42/tree/main)'s
> - Aliexpress-compatible screw hole (screw positions to be extracted from 3D case files)
> 
> Pinouts will change, so the firmware would not be fully compatible

## Preparation

### Board
| Component            | Qty |
| -------------------- | --- |
| PCB                  | 2   |
| SOT-23 SS49E (central pin=GND) | 54  |
| SOIC-16 74HC4051(D)  | 8   |
| 0805 0.1uf capacitor | 62  |
| PJ320A TRRS socket   | 2   |
| RP2040 Zero          | 2   |
- For capacitor, 0.1~1uf should be fine
- Hall sensor: use a typical 49E or compatibles in SOT-23-3 (pin 1=VCC, 2=OUT, 3=GND), e.g. SS49E. This matches the PCB pad order.
  - SLSS49E's datasheet references the central pin as pin 2, unlike others. However, they both reference the same thing and share the physical pinout. Should be fine.
- And obviously, USB-C cable of your choice (with machine) and TRS/TRRS cable of your choice

### Case
- Option A: 3D printed case (from the original repo)
- Option B: Cheap plate cut
- note that Taobao / Aliexpress edition often uses modified PCB, with different hole position than the original

### Switches
| Component                          | Qty |
| ---------------------------------- | --- |
| Wooting compatible magnetic switch | 54 |
- I harvested it from existing HE keyboard
- While those without side pins should be fine, I'd use one with side pins so that they fix better
- Firmware fix may be required to use the opposite polarity

## Build guide
WIP. You may check images folder / [Boardloaf-HE's build guide](https://github.com/Hanthebot/Boardloaf-HE/blob/main/GUIDE.md). 

\+ jump back for side detection, firmware is shared between halves

Almost the only difference is that you can solder SOIC-16 multiplexor on either side, preferably at the back of the keyboard.

## Features
- Supports both APC and rapid trigger
- Analog mouse keys: shallow/regular/deep presses use a piecewise press curve. QMK's mousekey max speed is the base.
  - Mouse curve can be customized by the web configurator
  - Supported on the master half (connected to PC); remote-half keys fall back to stock QMK mouse handling
  - Two Vial builds: `vial` (analog mouse) and `vial_default` (stock QMK mouse keys)
- Cheap, simple, and working
- 4 multiplexor on each side, scanning 6-7 keys per mux

## Changes from Boardloaf-HE
- full duplex communication
- reversible SOIC-16 footprint
- except that, firmware remains largely identical.

## Remarks
- Initial config recommendation: 30% / 20% / 20% / 10% / 10% / 20% (APC act / release; RT init dead / act offset / release offset / bottom dead)
- More documentation: to be done
- Case
  - if your case works for official Silakka54, it must work for this
  - again, your Silakka might have incompatible holes with the official version
- Random
  - PCB schematics are almost directly from TrueStrike42
  - BOM needs check

![PCB](images/pcb-preview.png)

## Sponsorship
PCB was generously sponsored by [PCBWay](https://www.pcbway.com/)! Their PCB was indeed of high quality. I did not go with options like matte coating or ENIG, but the board was generally better.

Apart from their great quality, what I felt different was their customer service. There were real human involved in production / communication process and you could feel that they want to help you. In the world filled by chatbot / hallucination, such experience is very rare indeed.

If you are designing a PCB & want some human to check it beforehand, I think PCBWay is superb. They will save you trial and errors.

![PCBWay](./images/pcbway.jpg)

## Licenses
All code under firmware folder follows GPL v3.

PCB / hardware and webapp follows MIT license.

## Disclaimer
Webapp and firmware (modification) were vibe coded and checked to be working.
