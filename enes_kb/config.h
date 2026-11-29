/*
Copyright 2012 Jun Wako <wakojun@gmail.com>
Copyright 2015 Jack Humbert
Copyright 2021 @dlford
Copyright 2024 Enes Emre AYDOGAN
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

#pragma once

// Split: right half is always master; the left is a plain TRRS slave.
// SPLIT_USB_DETECT uses real USB enumeration instead of the 32u4 VBUS pin,
// which is unreliable on the left Pro Micro. Watchdog recovers the slave on
// cold boot.
#define MASTER_RIGHT
#define SPLIT_USB_DETECT
#define SPLIT_USB_TIMEOUT 2000
#define SPLIT_WATCHDOG_ENABLE
#define SPLIT_WATCHDOG_TIMEOUT 3000

// Bootmagic reads matrix row 0. A half running as "right" stores its matrix at
// rows 4-7, so point the right-hand check at row 4 to keep the local key working.
#define BOOTMAGIC_ROW_RIGHT 4
#define BOOTMAGIC_COLUMN_RIGHT 0

#define DEBOUNCE 1
#define USB_POLLING_INTERVAL_MS 1

#define TAPPING_TERM 200
#define TAPPING_TERM_PER_KEY
#define QUICK_TAP_TERM 200
#define QUICK_TAP_TERM_PER_KEY
#define PERMISSIVE_HOLD
#define CHORDAL_HOLD
#define RETRO_TAPPING_PER_KEY
#define FLOW_TAP_TERM 130
#define SPECULATIVE_HOLD
#define SPECULATIVE_HOLD_FLOW_TERM 170
#define SPECULATIVE_HOLD_ONE_KEY
#define CAPS_WORD_INVERT_ON_SHIFT
