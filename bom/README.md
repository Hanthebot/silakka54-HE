# Silakka54-HE BOM / CPL package

This folder contains the assembly data for the reversible Silakka54-HE PCB.

## Main files

| File | Contents |
|---|---|
| `silakka54-he-BOM-CPL.xlsx` | Human-readable workbook: BOM, left/right centroid sheets, part notes and assembly notes. |
| `BOM.csv` | Plain BOM (per half and per pair). |
| `CPL_left.csv` | Left-half centroid, board-local mm. |
| `CPL_right.csv` | Right-half centroid, board-local mm. |

## Assembly-house package

See [`assembly/README.md`](assembly/README.md) for the assembly-house BOM/CPL files.

The short version:

- The bare PCB is reversible. Build two boards; flip one for the right half.
- Left half: SMD parts on **Bottom/B.Cu**, MCU + TRRS on **Top/F.Cu**.
- Right half: SMD parts on **Top/F.Cu**, MCU + TRRS on **Bottom/B.Cu**.
- Hall sensor: SS49E / 49E / SLSS49E (SOT-23-3, central pin being GND).
  This matches the PCB footprint and net order.
- Solder bridge: **JP2 (GND) on left**, **JP1 (VCC) on right**.

## Coordinate systems

- Workbook / `CPL_*.csv`: board-local, X = 0 at the left edge, Y = 0 at the
  bottom edge, Y up.
- Assembly-house `CPL_*.csv`: same origin as the supplied Gerber (KiCad page origin),
  so Y is negative. See `assembly/README.md`.
