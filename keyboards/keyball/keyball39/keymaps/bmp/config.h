/*
This is the c configuration file for the keymap

Copyright 2022 @Yowkees
Copyright 2022 MURAOKA Taro (aka KoRoN, @kaoriya)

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

#ifdef RGBLIGHT_ENABLE
//#    define RGBLIGHT_EFFECT_BREATHING
//#    define RGBLIGHT_EFFECT_RAINBOW_MOOD
//#    define RGBLIGHT_EFFECT_RAINBOW_SWIRL
//#    define RGBLIGHT_EFFECT_SNAKE
//#    define RGBLIGHT_EFFECT_KNIGHT
//#    define RGBLIGHT_EFFECT_CHRISTMAS
#    define RGBLIGHT_EFFECT_STATIC_GRADIENT
//#    define RGBLIGHT_EFFECT_RGB_TEST
//#    define RGBLIGHT_EFFECT_ALTERNATING
//#    define RGBLIGHT_EFFECT_TWINKLE
#endif

#define TAP_CODE_DELAY 5

#define POINTING_DEVICE_AUTO_MOUSE_ENABLE
#define AUTO_MOUSE_DEFAULT_LAYER 1

/* ===== ★ 追加: HRM / コンボ チューニング ===== */
/* これらは guarded define。既に上流で定義済みでも衝突しません。 */
#ifndef TAPPING_TERM
#  define TAPPING_TERM 200
#endif
/* Flow Tap (高速連打中は hold-tap を一時無効化)。keymap.c の get_flow_tap_term が参照。 */
#ifndef FLOW_TAP_TERM
#  define FLOW_TAP_TERM 150
#endif
/* コンボ判定窓 (短いほど誤爆減・難度上昇) */
#ifndef COMBO_TERM
#  define COMBO_TERM 35
#endif

/* ★(2) bilateral HRM: 反対の手のキーが押された時だけ hold 成立。
 *   = moNa2 側の hold-trigger-key-positions と同じ効果。同手ロールでの修飾暴発を消す。
 *   ※ CHORDAL_HOLD は比較的新しい QMK 機能です。お使いの BMP ファームは Flow Tap を
 *     持つので対応している可能性が高いですが、もしビルドが CHORDAL_HOLD でエラーに
 *     なったら、この 1 行と keymap.c 末尾の chordal_hold_layout ブロックを削除して
 *     ください（コンボ・音声キーは独立しているので一切影響しません）。 */
#define CHORDAL_HOLD
