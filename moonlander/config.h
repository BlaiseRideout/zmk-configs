#pragma once

// Home row mods: tap-preferred (the QMK default), per-key terms in keymap.c
#define TAPPING_TERM 150
#define TAPPING_TERM_PER_KEY
#define QUICK_TAP_TERM_PER_KEY

#define BOTH_SHIFTS_TURNS_ON_CAPS_WORD

// Mouse keys, as on the Unicorne. The keyboard already defines these, so undef.
#undef MOUSEKEY_INTERVAL
#define MOUSEKEY_INTERVAL 16
#undef MOUSEKEY_DELAY
#define MOUSEKEY_DELAY 5
#undef MOUSEKEY_MOVE_DELTA
#define MOUSEKEY_MOVE_DELTA 5
#undef MOUSEKEY_MAX_SPEED
#define MOUSEKEY_MAX_SPEED 8
#undef MOUSEKEY_TIME_TO_MAX
#define MOUSEKEY_TIME_TO_MAX 45
// QMK default wheel behaviour instead of the Moonlander's
#undef MOUSEKEY_WHEEL_DELAY
#undef MOUSEKEY_WHEEL_INTERVAL
#undef MOUSEKEY_WHEEL_MAX_SPEED
#undef MOUSEKEY_WHEEL_TIME_TO_MAX
