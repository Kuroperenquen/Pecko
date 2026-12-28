# Pecko
My own small pocketqube wich can be used with other modules like a camera, gyroscope, air quality sensor, or its own rover.
It will be a simple mini satellite focused for people who are interested in robotics or that want a base for modularity and to study the basics for aerospace.

# Pecko — Tier 1

> **Project status:** Digital design in progress. The CAD assembly has been exported in Fusion 360 and STEP formats. Electronics placement includes reference geometry; physical integration and full-system testing are not yet confirmed.

**Overview**

Pecko is a compact electronics project designed around a small enclosure and a modular internal layout.

This repository documents the mechanical design, intended electronics, firmware development and remaining validation tasks.

The current submission focuses on the Tier 1 design.

## Mechanical Design

The assembly was designed using Autodesk Fusion 360.

- Editable Fusion 360 source: `CAD/Pecko_Assembly.f3d`
- Complete STEP assembly: `CAD/Pecko_Assembly.step`
- Individual STEP files: mechanical parts designed for Pecko.

Electronic components shown in the CAD include approximate reference geometry to communicate their intended placement and dimensions.

### CAD Views

**Top / Layout View**



**Front View**



**Rear View**



**Exploded View**



**Additional Assembly View**



## Electronics

<WritingBlock id="62841" variant="document"># Pecko — Tier 1

> **Project status:** Digital design in progress. The CAD assembly has been exported in Fusion 360 and STEP formats. Electronics placement includes reference geometry; physical integration and full-system testing are not yet confirmed.

## Overview

Pecko is a compact electronics project designed around a small enclosure and a modular internal layout.

This repository documents the mechanical design, intended electronics, firmware development and remaining validation tasks.

The current submission focuses on the Tier 1 design.

## Mechanical Design

The assembly was designed using Autodesk Fusion 360.

- Editable Fusion 360 source: `CAD/Pecko_Assembly.f3d`
- Complete STEP assembly: `CAD/Pecko_Assembly.step`
- Individual STEP files: mechanical parts designed for Pecko.

Electronic components shown in the CAD include approximate reference geometry to communicate their intended placement and dimensions.

### CAD Views

**Top / Layout View**



**Front View**



**Rear View**



**Exploded View**



**Additional Assembly View**



## Electronics

The intended Tier 1 electronics include:

| Component | Purpose | Status |
|---|---|---|
| Seeed XIAO ESP32-S3 | Main microcontroller | Planned |
| MPU6050 GY-521 | Accelerometer and gyroscope | Planned |
| DHT11 | Temperature and humidity sensing | Test firmware available |
| OLED display | Display output | Previous tests available |
| 1S LiPo 500 mAh | Portable power | Provisional selection |
| Solar panels | Part of the mechanical concept | Electrical integration pending |

Exact component variants and dimensions must be confirmed before manufacturing.

## Wiring and Electrical Design

The wiring diagram and final pin assignment are still being prepared.

The OLED and MPU6050 are intended to share the I²C bus. The DHT11 uses a separate digital data pin.

Final connections, voltage compatibility and battery wiring must be verified against the actual components.

## Firmware

- OLED and DHT11: previous test firmware available.
- MPU6050: separate test firmware planned.
- Full integration: pending hardware validation.

Untested functionality will be identified as such.

## Bill of Materials

The BOM will be provided as a separate CSV file.

It will include component descriptions, quantities, supplier links and prices where available.

Unconfirmed components will be marked as provisional.

## Current Status

### Completed
- Mechanical enclosure design.
- Fusion 360 assembly.
- STEP assembly export.
- Reference geometry for electronic component placement.
- CAD screenshots and documentation.

### In Progress
- Final BOM and component selection.
- Electrical wiring diagram.
- MPU6050 firmware.
- Electronics integration.
- Physical assembly and testing.

## How to Open the CAD

1. Open the `.f3d` file using Autodesk Fusion 360.
2. Alternatively, import the `.step` file into a compatible CAD application.
3. Inspect the component positions and mechanical layout.

## Notes

The current repository represents the digital design stage of Pecko.

Approximate electronic reference models are not exact manufacturer models. Physical dimensions, wiring, power requirements and component compatibility must be verified before final assembly.

The project is not yet claimed to be physically built or fully validated.
