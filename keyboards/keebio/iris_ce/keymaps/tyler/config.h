#define UOSA UNDO_OS_AWARE
#define CTOA  CUT_OS_AWARE
#define CPOA COPY_OS_AWARE
#define POSA  PASTE_OS_AWARE
#define FOSA  FIND_OS_AWARE
#define HOSA HOME_OS_AWARE
#define EOSA END_OS_AWARE

#define CYCL KC_CYCLE_LAYERS
#define DBLUS DOUBLE_UNDERSCORE

#define LGUI_MT_S LGUI_T(KC_S)

#define LCTL_MT_N LCTL_T(KC_N)
#define RCTL_MT_N RCTL_T(KC_N)
#define RCTL_MT_I RCTL_T(KC_I)

#define LCTL_MT_S LCTL_T(KC_S)
#define RCTL_MT_L RCTL_T(KC_L)
#define LCTL_MT_B LCTL_T(KC_B)

#undef LOCKING_SUPPORT_ENABLE
#undef LOCKING_RESYNC_ENABLE

#define DUMMY_MOD_NEUTRALIZER_KEYCODE KC_RIGHT_CTRL
#define MODS_TO_NEUTRALIZE { MOD_BIT(KC_LEFT_ALT), MOD_BIT(KC_LEFT_GUI), MOD_BIT(KC_RIGHT_GUI), MOD_BIT(KC_LEFT_CTRL)|MOD_BIT(KC_LEFT_SHIFT), MOD_BIT(KC_LEFT_CTRL) }

#define TAPPING_TERM 210
#define COMBO_TERM 30
#define QUICK_TAP_TERM 0

// A mod-tap only holds when chorded with the opposite hand, and never during
// fast typing. Together these keep rolls off the mod-taps on the alpha rows.
#define CHORDAL_HOLD
#define FLOW_TAP_TERM 150

// A mod-tap held past the tapping term still emits its tap on release, so a
// slow finger cannot swallow the keystroke entirely.
#define RETRO_TAPPING

#define NO_AUTO_SHIFT_ALPHA
#define AUTO_SHIFT_TIMEOUT 120

// The right pinky is slower than the rest, so its keys need a longer hold
// before auto-shift fires. See get_autoshift_timeout in keymap.c.
#define AUTO_SHIFT_TIMEOUT_PER_KEY

#define SPLIT_LAYER_STATE_ENABLE
#define SPLIT_OLED_ENABLE

#define MASTER_RIGHT
#define RGBLIGHT_SLE
