/* Copyright 2024 Enes Emre AYDOGAN
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

// Bootmagic normally calls eeconfig_disable(), which wipes the EE_HANDS
// handedness. Keep the EEPROM intact; only jump to the bootloader.
void bootmagic_reset_eeprom(void) {}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_3x5_3(
        KC_SCLN, KC_COMM, KC_DOT, KC_P, KC_Y, KC_F, KC_G, KC_C, KC_R, KC_L,
        LGUI_T(KC_A), LALT_T(KC_O), LSFT_T(KC_E), LCTL_T(KC_U), KC_I, KC_D, RCTL_T(KC_H), RSFT_T(KC_T), RALT_T(KC_N), RGUI_T(KC_S),
        KC_QUOT, KC_Q, KC_J, KC_K, KC_X, KC_B, KC_M, KC_W, KC_V, KC_Z,
        LT(2, KC_ESC), LT(1, KC_SPC), LT(4, KC_TAB), KC_BSPC, LT(3, KC_ENT), KC_DEL),

    [1] = LAYOUT_split_3x5_3(
        KC_UNDO, KC_CUT, KC_PSTE, KC_COPY, KC_NO, KC_NO, CW_TOGG, KC_NO, KC_NO, KC_NO,
        KC_LGUI, KC_LALT, KC_LSFT, KC_LCTL, KC_NO, KC_NO, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT,
        KC_NO, KC_NO, KC_NO, QK_REP, KC_NO, KC_NO, KC_HOME, KC_PGDN, KC_PGUP, KC_END,
        KC_NO, KC_NO, KC_NO, LCTL(KC_LEFT), LCTL(KC_RGHT), KC_DEL),

    [2] = LAYOUT_split_3x5_3(
        KC_COMM, KC_DOT, KC_NO, KC_NO, KC_NO, KC_NO, KC_4, KC_5, KC_6, KC_0,
        KC_LGUI, KC_LALT, KC_LSFT, KC_LCTL, KC_NO, KC_NO, KC_1, KC_2, KC_3, KC_0,
        KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_7, KC_8, KC_9, KC_0,
        KC_NO, KC_NO, KC_NO, KC_BSPC, KC_SPC, KC_DEL),

    [3] = LAYOUT_split_3x5_3(
        KC_PERC, KC_LBRC, KC_LCBR, KC_LPRN, KC_LABK, KC_RABK, KC_RPRN, KC_RCBR, KC_RBRC, KC_CIRC,
        KC_ASTR, KC_SLSH, KC_PLUS, KC_MINS, KC_NO, KC_COLN, KC_EQL, KC_AMPR, KC_EXLM, KC_PIPE,
        KC_AT, KC_BSLS, KC_HASH, KC_UNDS, KC_NO, QK_BOOT, KC_DLR, KC_TILD, KC_QUES, KC_GRV,
        KC_DEL, KC_SPC, KC_BSPC, KC_NO, KC_NO, KC_NO),

    [4] = LAYOUT_split_3x5_3(
        QK_BOOT, KC_NO, KC_NO, KC_NO, KC_NO, QK_BOOT, KC_F1, KC_F2, KC_F3, KC_F4,
        KC_LGUI, KC_LALT, KC_LSFT, KC_LCTL, KC_NO, KC_NO, KC_F5, KC_F6, KC_F7, KC_F8,
        KC_MUTE, KC_VOLD, KC_VOLU, KC_MSTP, KC_NO, KC_NO, KC_F9, KC_F10, KC_F11, KC_F12,
        KC_NO, KC_NO, KC_NO, KC_MPRV, KC_MPLY, KC_MNXT)
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_split_3x5_3('L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'L', 'L', 'L', 'R', 'R', 'R');

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Home-row mods: a little faster than the default.
        case LGUI_T(KC_A):
        case LALT_T(KC_O):
        case LSFT_T(KC_E):
        case LCTL_T(KC_U):
        case RCTL_T(KC_H):
        case RSFT_T(KC_T):
        case RALT_T(KC_N):
        case RGUI_T(KC_S):
            return 160;
        // Thumb layer keys: only slightly faster.
        case LT(2, KC_ESC):
        case LT(1, KC_SPC):
        case LT(4, KC_TAB):
        case LT(3, KC_ENT):
            return 190;
        default:
            return 200;
    }
}

uint16_t get_flow_tap_term(uint16_t keycode, keyrecord_t *record, uint16_t prev_keycode) {
    // Space is the Nav layer hold; Flow Tap must not turn it into a tap.
    if (keycode == LT(1, KC_SPC)) {
        return 0;
    }
    if (is_flow_tap_key(keycode) && is_flow_tap_key(prev_keycode)) {
        return FLOW_TAP_TERM;
    }
    return 0;
}

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(1, KC_SPC):
        case LT(4, KC_TAB):
            return 200;
        default:
            return 0;
    }
}

bool get_chordal_hold(uint16_t tap_hold_keycode, keyrecord_t *tap_hold_record, uint16_t other_keycode, keyrecord_t *other_record) {
    // Enter doubles as the Sym layer key. Force hold so same-hand symbol
    // chords resolve to the layer instead of an Enter tap.
    if (tap_hold_keycode == LT(3, KC_ENT)) {
        return true;
    }
    return get_chordal_hold_default(tap_hold_record, other_record);
}

bool get_retro_tapping(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(2, KC_ESC):
        case LT(1, KC_SPC):
        case LT(4, KC_TAB):
        case LT(3, KC_ENT):
            return true;
        default:
            return false;
    }
}

bool caps_word_press_user(uint16_t keycode) {
    switch (keycode) {
        // Keycodes that continue Caps Word, with shift applied.
        case KC_A ... KC_Z:
            add_weak_mods(MOD_BIT(KC_LSFT)); // Apply shift to next key.
            return true;

        // Keycodes that continue Caps Word, without shifting.
        case KC_1 ... KC_0:
        case KC_BSPC:
        case KC_DEL:
        case KC_UNDS:
        case KC_MINS:
            return true;

        default:
            return false; // Deactivate Caps Word.
    }
}
