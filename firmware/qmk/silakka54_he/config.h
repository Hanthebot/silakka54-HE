#pragma once

#define HE_MATRIX_ROWS 4 // Rows per half
#define MATRIX_COLS 7 // Columns per half

#define MATRIX_ROW_PINS \
    { GP29, GP28, GP27, GP26 }

#define ROWS_PER_COL \
    { 4, 4, 4, 4, 4, 4, 4 }

#define AMUX_MAX_COLS_COUNT 7

#define AMUX_SEL_PINS \
    { GP13, GP12, GP11 }

#define AMUX_COL_CHANNELS \
    { 0, 1, 2, 3, 4, 5, 6 }

// Split serial over TRRS: MCU GPIO0 = TX, GPIO1 = RX (crossed between halves).
// TX comes from SOFT_SERIAL_PIN (keyboard.json split.serial.pin = GP0);
// RX defaults to a bogus A10 on RP2040, so override it here.
#define SERIAL_USART_FULL_DUPLEX
#define SERIAL_USART_RX_PIN GP1

// Handedness: JP1 pulls GP15 to 3V3 (HIGH), JP2 pulls GP15 to GND (LOW).
// This board treats LOW = left (solder JP2 on the left half), HIGH = right
// (solder JP1 on the right half).
#define SPLIT_HAND_PIN_LOW_IS_LEFT

#define DEFAULT_ACTUATION_MODE 0
// "Light" preset based on 480-330 sensor range (~150 counts travel):
// APC actuation at 30% travel, release at 20% travel (10% hysteresis)
// RT deadzone at 30%, act offset ~10 counts (6.7% of travel), rel offset ~8 counts (5.3%)
#define DEFAULT_MODE_0_ACTUATION_LEVEL 300
#define DEFAULT_MODE_0_RELEASE_LEVEL 200
#define DEFAULT_MODE_1_INITIAL_DEADZONE_OFFSET 300
#define DEFAULT_MODE_1_ACTUATION_OFFSET 10
#define DEFAULT_MODE_1_RELEASE_OFFSET 8
#define DEFAULT_BOTTOM_DEADZONE 50
#define DEFAULT_EXTREMUM 1023
#define NOISE_CEILING_THRESHOLD 30
#define BOTTOMING_CALIBRATION_THRESHOLD 50
#define DEFAULT_NOISE_CEILING_SAMPLING_COUNT 30
#define DEFAULT_BOTTOMING_READING 0
#define DEFAULT_CALIBRATION_STARTER true

#define EECONFIG_KB_DATA_SIZE 351

#define AM_MAX_SPEED         10
#define AM_SNIPE_DIVISOR     10
#define AM_SCROLL_MAX        5
#define AM_INTERVAL_MS       10

// Multiplicative coefficients, not offsets:
//   press coefficient = piecewise anchors (depth 0/20/50/80/100% travel)
//   time coefficient  = START + (MAX - START) * (t/T)^EXP
// All of these are tunable from the webapp and stored in EEPROM.
#define AM_PRESS_PCT_0       3   // at 0% travel (shallow floor)
#define AM_PRESS_PCT_1       8   // at 20% travel
#define AM_PRESS_PCT_2       20  // at 50% travel
#define AM_PRESS_PCT_3       50  // at 80% travel
#define AM_PRESS_PCT_4       100 // at 100% travel
#define AM_TIME_START_PCT    50
#define AM_TIME_MAX_PCT      115
#define AM_TIME_EXP          2
#define AM_TIME_RAMP_10MS    80  // 800 ms (stored in 10 ms units)

// Stored in an_eeprom_version so an EEPROM written by an older firmware is
// migrated to defaults instead of picking up random bytes as curve values.
#define AM_EEPROM_VERSION             0xA8
#define AM_LEGACY_EEPROM_VERSION_0xA7 0xA7
#define AM_LEGACY_EEPROM_VERSION_0xA6 0xA6
#define AM_LEGACY_EEPROM_VERSION      0xA5

// Build-time switch: 1 = analog mousekey feature, 0 = stock QMK mousekeys.
#ifndef ANALOG_MOUSEKEY_ENABLE
#    define ANALOG_MOUSEKEY_ENABLE 1
#endif

#define VIA_CUSTOM_LIGHTING_ENABLE

#define WEAK_BITRATE
