# Assembly package - Silakka54-HE

This folder is formatted for PCB assembly. The bare PCB is reversible: one
PCB is one half. Build at least two boards and flip one over for the right half.

## Files

| File | Use |
|---|---|
| `BOM.csv` | Generic one-board BOM (qty per board). |
| `BOM_left.csv` | Left-half BOM (TRRS = J1). |
| `BOM_right.csv` | Right-half BOM (TRRS = J2). |
| `BOM_pair.csv` | Quantities for a complete pair (J1 + J2). |
| `CPL_left.csv` | SMD centroid for the LEFT half. SMD parts are on **Bottom / B.Cu**. |
| `CPL_right.csv` | SMD centroid for the RIGHT half. SMD parts are on **Top / F.Cu**. |
| `CPL_left_all.csv` | Reference CPL including THT (MCU1, J1). Not for the SMD machine. |
| `CPL_right_all.csv` | Reference CPL including THT (MCU1, J2). Not for the SMD machine. |

## Assembly variants

| Variant | SMD layer | THT side | TRRS footprint |
|---|---|---|---|
| Left | Bottom (B.Cu) | Top (F.Cu) | J1 |
| Right | Top (F.Cu) | Bottom (B.Cu) | J2 |

The right half is the same bare PCB flipped over. The CPL X/Y values are the
same board coordinates; only the layer changes. Do not mirror the PCB.

## Coordinates

- Units: mm.
- The CPL uses the **same origin as the supplied Gerber** (KiCad page origin),
  so Mid X is 28.575..166.688 mm and Mid Y is -139.303..-25.003 mm.
- If your system requires a positive-Y board-local origin, add +28.575 to X and
  +139.303 to Y. Do not mirror either axis.
- Rotation is the KiCad footprint angle. Please confirm the bottom-side rotation
  convention against the bottom paste layer before production.

## Hall sensor

Use **SS49E / typical 49E** in SOT-23-3:

- pin 1 = VCC
- pin 2 = OUT
- pin 3 = GND

This matches the PCB footprint and net order.

## THT / hand-solder

The assembly house may exclude THT designators from the centroid file. MCU1
(RP2040 Zero) and J1/J2 (TRRS) are through-hole and are excluded from
`CPL_left.csv` / `CPL_right.csv`. They are still listed in the BOM. Hand-solder
them, or request THT assembly.

## Solder bridges

JP1/JP2 are PCB solder bridges, not purchased parts, and are excluded from the
BOM/CPL. Bridge **JP2 (GND)** on the left half and **JP1 (VCC)** on the right half
(see `firmware/qmk/silakka54_he/config.h`, `SPLIT_HAND_PIN_LOW_IS_LEFT`).
