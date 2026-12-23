#include QMK_KEYBOARD_H
#include "analog_common.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_4x6_3(
        KC_ESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_NO,
        KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_LGUI,
        KC_LCTL, KC_A, KC_S, KC_D, KC_F, KC_G, MO(1),
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_SPC,
        KC_MINS, KC_0, KC_9, KC_8, KC_7, KC_6, KC_NO,
        KC_BSPC, KC_P, KC_O, KC_I, KC_U, KC_Y, KC_RALT,
        KC_QUOT, KC_SCLN, KC_L, KC_K, KC_J, KC_H, KC_RCTL,
        KC_RSFT, KC_SLSH, KC_DOT, KC_COMM, KC_M, KC_N, KC_ENT
    ),
    [1] = LAYOUT_split_4x6_3(
        KC_GRV, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_NO,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_F11, KC_F10, KC_F9, KC_F8, KC_F7, KC_F6, KC_NO,
        KC_F12, KC_DEL, KC_END, KC_HOME, KC_PGDN, KC_PGUP, KC_TRNS,
        KC_RBRC, KC_LBRC, KC_RGHT, KC_UP, KC_DOWN, KC_LEFT, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    ),
};
