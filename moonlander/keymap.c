// Moonlander port of the Corne / Link ZMK keymap (../link/link.keymap).
#include QMK_KEYBOARD_H

// The mode layers DVORAK and GAME come right after BASE, so the layer-tap layers
// and BOARD work in every mode.
enum layers { BASE, DVORAK, GAME, NUM, NAV, FUN, MOUSE, BOARD };

// Shifted symbols on the NUM layer's top row that are also home row mods. A
// mod-tap can only hold a basic keycode, so process_record_user adds the shift.
#define NUM_EXLM LALT_T(KC_1)
#define NUM_AT   LGUI_T(KC_2)
#define NUM_HASH LCTL_T(KC_3)
#define NUM_DLR  LSFT_T(KC_4)
#define NUM_AMPR RSFT_T(KC_7)
#define NUM_ASTR RCTL_T(KC_8)
#define NUM_LPRN RGUI_T(KC_9)
#define NUM_RPRN LALT_T(KC_0)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // QWERTY with home row mods
    [BASE] = LAYOUT(
        KC_GRV          , KC_1            , KC_2            , KC_3            , KC_4            , KC_5            , XXXXXXX         , XXXXXXX         , KC_6            , KC_7            , KC_8            , KC_9            , KC_0            , KC_EQL,
        KC_ESC          , LALT_T(KC_Q)    , LGUI_T(KC_W)    , LCTL_T(KC_E)    , LSFT_T(KC_R)    , KC_T            , XXXXXXX         , XXXXXXX         , KC_Y            , RSFT_T(KC_U)    , RCTL_T(KC_I)    , RGUI_T(KC_O)    , LALT_T(KC_P)    , KC_LBRC,
        CW_TOGG         , LGUI_T(KC_A)    , LALT_T(KC_S)    , LSFT_T(KC_D)    , LCTL_T(KC_F)    , KC_G            , XXXXXXX         , XXXXXXX         , KC_H            , RCTL_T(KC_J)    , RSFT_T(KC_K)    , LALT_T(KC_L)    , RGUI_T(KC_SCLN) , KC_QUOT,
        KC_LSFT         , KC_Z            , KC_X            , KC_C            , KC_V            , KC_B            , KC_N            , KC_M            , KC_COMM         , KC_DOT          , KC_SLSH         , KC_RSFT,
        XXXXXXX         , XXXXXXX         , XXXXXXX         , LT(BOARD,KC_TAB), LT(FUN,KC_ESC)  , KC_MUTE         , KC_MPLY         , LT(NAV,KC_ENT)  , LT(BOARD,KC_DEL), XXXXXXX         , XXXXXXX         , XXXXXXX,
        LT(NUM,KC_BSPC) , XXXXXXX         , XXXXXXX         , XXXXXXX         , XXXXXXX         , LT(MOUSE,KC_SPC)),

    // Dvorak
    [DVORAK] = LAYOUT(
        _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______,
        KC_ESC         , LALT_T(KC_QUOT), LGUI_T(KC_COMM), LCTL_T(KC_DOT) , LSFT_T(KC_P)   , KC_Y           , _______        , _______        , KC_F           , RSFT_T(KC_G)   , RCTL_T(KC_C)   , RGUI_T(KC_R)   , LALT_T(KC_L)   , KC_SLSH,
        CW_TOGG        , LGUI_T(KC_A)   , LALT_T(KC_O)   , LSFT_T(KC_E)   , LCTL_T(KC_U)   , KC_I           , _______        , _______        , KC_D           , RCTL_T(KC_H)   , RSFT_T(KC_T)   , LALT_T(KC_N)   , RGUI_T(KC_S)   , KC_MINS,
        KC_LSFT        , KC_SCLN        , KC_Q           , KC_J           , KC_K           , KC_X           , KC_B           , KC_M           , KC_W           , KC_V           , KC_Z           , KC_RSFT,
        _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______        , _______,
        _______        , _______        , _______        , _______        , _______        , _______),

    // gaming
    [GAME] = LAYOUT(
        KC_ESC        , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______,
        KC_TAB        , KC_Q          , KC_W          , KC_E          , KC_R          , KC_T          , _______       , _______       , KC_Y          , KC_U          , KC_I          , KC_O          , KC_P          , KC_LBRC,
        KC_LSFT       , KC_A          , KC_S          , KC_D          , KC_F          , KC_G          , _______       , _______       , KC_H          , KC_J          , KC_K          , KC_L          , KC_SCLN       , KC_QUOT,
        KC_LCTL       , KC_Z          , KC_X          , KC_C          , KC_V          , KC_B          , KC_N          , KC_M          , KC_COMM       , KC_DOT        , KC_SLSH       , KC_RSFT,
        _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______       , _______,
        KC_SPC        , _______       , _______       , _______       , _______       , LT(NUM,KC_SPC)),

    // num/sym
    [NUM] = LAYOUT(
        _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______,
        KC_GRV      , NUM_EXLM    , NUM_AT      , NUM_HASH    , NUM_DLR     , KC_PERC     , _______     , _______     , KC_CIRC     , NUM_AMPR    , NUM_ASTR    , NUM_LPRN    , NUM_RPRN    , KC_EQL,
        KC_TILD     , LGUI_T(KC_1), LALT_T(KC_2), LSFT_T(KC_3), LCTL_T(KC_4), KC_5        , _______     , _______     , KC_6        , RCTL_T(KC_7), RSFT_T(KC_8), LALT_T(KC_9), RGUI_T(KC_0), KC_MINS,
        _______     , KC_GRV      , KC_TILD     , KC_E        , KC_UNDS     , KC_PLUS     , S(KC_Z)     , KC_RBRC     , KC_RCBR     , KC_PIPE     , KC_BSLS     , _______,
        _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______,
        _______     , _______     , _______     , _______     , _______     , _______),

    // nav
    [NAV] = LAYOUT(
        _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______,
        _______     , _______     , _______     , _______     , KC_MPLY     , _______     , _______     , _______     , KC_PGUP     , KC_HOME     , KC_UP       , KC_END      , KC_PSCR     , KC_F12,
        _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , KC_PGDN     , KC_LEFT     , KC_DOWN     , KC_UP       , KC_RGHT     , KC_ENT,
        _______     , KC_MPRV     , KC_MNXT     , KC_VOLD     , KC_VOLU     , KC_MPLY     , C(KC_TAB)   , C(S(KC_TAB)), C(KC_TAB)   , S(KC_INS)   , _______     , _______,
        _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______     , _______,
        _______     , _______     , _______     , _______     , _______     , _______),

    // fun
    [FUN] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, KC_F1  , KC_F2  , KC_F3  , KC_F4  , KC_F5  , _______, _______, KC_F6  , KC_F7  , KC_F8  , KC_F9  , KC_F10 , KC_F11,
        _______, _______, _______, _______, _______, _______, _______, _______, KC_PSCR, _______, _______, _______, _______, KC_F12,
        _______, _______, _______, _______, _______, _______, KC_PAUS, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______),

    // mouse
    [MOUSE] = LAYOUT(
        _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______,
        _______  , _______  , KC_BTN1  , KC_BTN3  , KC_BTN2  , _______  , _______  , _______  , KC_WH_U  , KC_BTN1  , KC_BTN3  , KC_BTN2  , _______  , _______,
        _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , KC_WH_D  , KC_MS_L  , KC_MS_D  , KC_MS_U  , KC_MS_R  , _______,
        _______  , _______  , _______  , _______  , _______  , _______  , _______  , KC_WH_L  , KC_WH_R  , S(KC_INS), _______  , _______,
        _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______  , _______,
        _______  , _______  , _______  , _______  , _______  , _______),

    // keyboard
    [BOARD] = LAYOUT(
        _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______,
        QK_BOOT   , TO(BASE)  , TO(DVORAK), TO(GAME)  , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , QK_BOOT,
        EE_CLR    , XXXXXXX   , XXXXXXX   , XXXXXXX   , XXXXXXX   , XXXXXXX   , _______   , _______   , XXXXXXX   , _______   , _______   , _______   , _______   , _______,
        _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______   , _______,
        _______   , _______   , _______   , _______   , TG(FUN)   , _______   , _______   , TG(NAV)   , _______   , _______   , _______   , _______,
        TG(NUM)   , _______   , _______   , _______   , _______   , TG(MOUSE)),
};

// Space pressed within this long of the previous key is always a tap
// (require-prior-idle-ms in ZMK).
#define SPACE_PRIOR_IDLE 150

static uint32_t last_press;
static bool     space_in_flow;

static bool is_space_layer_tap(uint16_t keycode) {
    return keycode == LT(MOUSE, KC_SPC) || keycode == LT(NUM, KC_SPC);
}

bool pre_process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        if (is_space_layer_tap(keycode)) {
            space_in_flow = timer_elapsed32(last_press) < SPACE_PRIOR_IDLE;
        }
        last_press = timer_read32();
    }
    return true;
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    if (is_space_layer_tap(keycode)) {
        // tap-preferred, so a very long term means "tap"
        return space_in_flow ? 5000 : 175;
    }
    if (IS_QK_MOD_TAP(keycode)) {
        switch (QK_MOD_TAP_GET_MODS(keycode)) {
            case MOD_LGUI:
            case MOD_RGUI:
                return 200;
            case MOD_LALT:
            case MOD_RALT:
            case MOD_LCTL:
            case MOD_RCTL:
                return 165;
            case MOD_LSFT:
            case MOD_RSFT:
                return 125;
        }
    }
    return TAPPING_TERM;
}

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    if (IS_QK_MOD_TAP(keycode)) {
        return get_tapping_term(keycode, record);
    }
    // tap then hold repeats space / backspace
    if (is_space_layer_tap(keycode) || keycode == LT(NUM, KC_BSPC)) {
        return 150;
    }
    return 100;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case NUM_EXLM:
        case NUM_AT:
        case NUM_HASH:
        case NUM_DLR:
        case NUM_AMPR:
        case NUM_ASTR:
        case NUM_LPRN:
        case NUM_RPRN:
            if (record->tap.count) {
                const uint16_t shifted = S(QK_MOD_TAP_GET_TAP_KEYCODE(keycode));
                if (record->event.pressed) {
                    register_code16(shifted);
                } else {
                    unregister_code16(shifted);
                }
                return false;
            }
            break;
    }
    return true;
}

bool caps_word_press_user(uint16_t keycode) {
    switch (keycode) {
        // Continue Caps Word, with shift applied. The punctuation is where
        // s w v z and - end up when the OS is set to dvorak.
        case KC_A ... KC_Z:
        case KC_SCLN:
        case KC_QUOT:
        case KC_DOT:
        case KC_COMM:
        case KC_MINS:
        case KC_SLSH:
            add_weak_mods(MOD_BIT(KC_LSFT));
            return true;

        // Continue Caps Word, without shifting.
        case KC_1 ... KC_0:
        case KC_BSPC:
        case KC_DEL:
        case KC_UNDS:
            return true;

        default:
            return false;
    }
}

// Icy blue, matched to the keycaps. The caps themselves are much paler (hue
// 150, saturation ~25), which the LEDs would show as plain white.
#define HSV_ICY_BLUE 150, 110, 255

static void set_color_hsv(uint8_t h, uint8_t s, uint8_t v) {
    HSV hsv = {h, s, v > RGB_MATRIX_MAXIMUM_BRIGHTNESS ? RGB_MATRIX_MAXIMUM_BRIGHTNESS : v};
    RGB rgb = hsv_to_rgb(hsv);
    rgb_matrix_set_color_all(rgb.r, rgb.g, rgb.b);
}

bool rgb_matrix_indicators_user(void) {
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case DVORAK: set_color_hsv(HSV_MAGENTA); break;
        case GAME:   set_color_hsv(HSV_GREEN); break;
        case NUM:    set_color_hsv(HSV_RED); break;
        case NAV:    set_color_hsv(HSV_BLUE); break;
        case FUN:    set_color_hsv(HSV_PURPLE); break;
        case MOUSE:  set_color_hsv(HSV_ORANGE); break;
        case BOARD:  set_color_hsv(HSV_SPRINGGREEN); break;
        default:     set_color_hsv(HSV_ICY_BLUE); break;
    }
    return false;
}
