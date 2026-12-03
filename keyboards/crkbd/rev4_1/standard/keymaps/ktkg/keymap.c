/*
Copyright 2019 @foostan
Copyright 2020 Drashna Jaelre <@drashna>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H
#include "keymap_japanese.h"

enum custom_layers {
    _MAC = 0,
    _WIN = 1,
    _GAME = 2,
    _LOWER = 3,
    _RAISE = 4,
    _ADJUST = 5,
};

// LED indices from keyboards/crkbd/rev4_1/standard/keyboard.json
#define LED_INDEX_LEFT_CENTER_TOP    21 // matrix [0, 6] (Layer 0: Mac)
#define LED_INDEX_LEFT_CENTER_BOTTOM 22 // matrix [1, 6] (Layer 1: Windows)
#define LED_INDEX_RIGHT_CENTER_TOP   44 // matrix [4, 6] (Layer 2: Game)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // Layer 0: Mac (Image 1)
    [_MAC] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
       KC_ESC,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         DF(_MAC),                           DF(_GAME),    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, JP_MINS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,         DF(_WIN),                               XXXXXXX,    KC_H,    KC_J,    KC_K,    KC_L, JP_SCLN, LCTL_T(KC_ENT),
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      KC_LGUI,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                                                             KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, JP_UNDS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                          LALT_T(KC_LNG2), MO(_LOWER), KC_SPC,                       KC_BSPC, MO(_RAISE), KC_LNG1
                                      //`------------------------------------'                      `------------------------------------'
    ),

    // Layer 1: Windows (based on Image 1, adjusted for Windows)
    [_WIN] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
       KC_ESC,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         DF(_MAC),                           DF(_GAME),    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, JP_MINS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,         DF(_WIN),                               XXXXXXX,    KC_H,    KC_J,    KC_K,    KC_L, JP_SCLN,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      KC_LCTL,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                                                             KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, JP_UNDS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                          LALT_T(KC_LNG2), MO(_LOWER), KC_SPC,                       KC_BSPC, MO(_RAISE), KC_LNG1
                                      //`------------------------------------'                      `------------------------------------'
    ),

    // Layer 2: Game (same base as Layer 1)
    [_GAME] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
       KC_ESC,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,         DF(_MAC),                           DF(_GAME),    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, JP_MINS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,         DF(_WIN),                               XXXXXXX,    KC_H,    KC_J,    KC_K,    KC_L, JP_SCLN,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      KC_LCTL,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                                                             KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, JP_UNDS,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                          LALT_T(KC_LNG2), MO(_LOWER), KC_SPC,                       KC_BSPC, MO(_RAISE), KC_LNG1
                                      //`------------------------------------'                      `------------------------------------'
    ),

    // Layer 3: Lower / Symbols & Arrows & Macros (Image 2)
    [_LOWER] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
      _______,LCTL(KC_F1),XXXXXXX,XXXXXXX, XXXXXXX, XXXXXXX,         _______,                                _______, XXXXXXX, JP_LPRN,   KC_UP, JP_RPRN, XXXXXXX, JP_CIRC,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      _______,QK_MACRO_1,QK_MACRO_2,QK_MACRO_3,QK_MACRO_4,JP_LCBR,   _______,                                _______, JP_RCBR, KC_LEFT, KC_DOWN, KC_RGHT, JP_COLN,   JP_AT,
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      _______,QK_MACRO_5,QK_MACRO_6,QK_MACRO_7,QK_MACRO_8,JP_LBRC,                                                    JP_RBRC, XXXXXXX, XXXXXXX, XXXXXXX,  JP_YEN, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                                  XXXXXXX,    _______, XXXXXXX,                       KC_DEL, MO(_ADJUST), KC_TAB
                                      //`------------------------------------'                      `------------------------------------'
    ),

    // Layer 4: Raise / Numbers & Shifted Symbols (Image 3)
    [_RAISE] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
      _______, JP_EXLM, JP_DQUO, JP_HASH,  JP_DLR, JP_PERC,          _______,                                _______, JP_AMPR, JP_QUOT, JP_LPRN, JP_RPRN,S(KC_0), XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      _______,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,          _______,                                _______,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                                                           XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                                  _______, MO(_ADJUST), _______,                      XXXXXXX,    _______, XXXXXXX
                                      //`------------------------------------'                      `------------------------------------'
    ),

    // Layer 5: Adjust / Function & Media & RGB (Image 4)
    [_ADJUST] = LAYOUT_split_3x6_3_ex2(
  //,-------------------------------------------------------------------------.                      ,-------------------------------------------------------------------------.
      KC_BRID, KC_BRIU, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,          UG_TOGG,                                UG_SPDU, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD, KC_VOLU,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
      XXXXXXX,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,          UG_NEXT,                                UG_HUEU,   KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+------------------'                      `------------------+--------+--------+--------+--------+--------+--------|
      XXXXXXX,  KC_F11,  KC_F12,  KC_F13,  KC_F14,  KC_F15,                                                           UG_TOGG, UG_NEXT, UG_HUEU, UG_SPDU, KC_VOLD, KC_VOLU,
  //|--------+--------+--------+--------+--------+--------+------------------|                      |------------------+--------+--------+--------+--------+--------+--------|
                                                  XXXXXXX,    _______, XXXXXXX,                       XXXXXXX,    _______, XXXXXXX
                                      //`------------------------------------'                      `------------------------------------'
    ),
};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_MAC]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
    [_WIN]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
    [_GAME]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
    [_LOWER]  = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
    [_RAISE]  = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
    [_ADJUST] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    static bool mac_bsls_active = false;
    if (keycode == JP_YEN) {
        if (record->event.pressed) {
            // In Mac mode with no modifiers held, send Option + Yen so macOS outputs '\' without OS settings
            if (get_highest_layer(default_layer_state) == _MAC && get_mods() == 0) {
                mac_bsls_active = true;
                register_code16(LALT(JP_YEN));
                return false;
            }
        } else if (mac_bsls_active) {
            mac_bsls_active = false;
            unregister_code16(LALT(JP_YEN));
            return false;
        }
    }
    return true;
}

#ifdef RGB_MATRIX_ENABLE
void keyboard_post_init_user(void) {
    // Keep RGB Matrix enabled for indicators while keeping all background LEDs off
    rgb_matrix_enable_noeeprom();
    rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
    rgb_matrix_sethsv_noeeprom(0, 0, 0);
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t default_layer = get_highest_layer(default_layer_state);
    RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_LEFT_CENTER_TOP, 0, 0, 0);
    RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_LEFT_CENTER_BOTTOM, 0, 0, 0);
    RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_RIGHT_CENTER_TOP, 0, 0, 0);

    if (default_layer == _WIN) {
        // Layer 1 (Windows): left center bottom key -> Blue
        RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_LEFT_CENTER_BOTTOM, 0, 15, 50);
    } else if (default_layer == _GAME) {
        // Layer 2 (Game): right center top key -> Green
        RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_RIGHT_CENTER_TOP, 0, 50, 0);
    } else {
        // Layer 0 (Mac): left center top key -> Orange
        RGB_MATRIX_INDICATOR_SET_COLOR(LED_INDEX_LEFT_CENTER_TOP, 50, 18, 0);
    }
    return false;
}
#endif
