// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H
#define LED_PIN GP25

enum custom_keycodes {
    LVEC = SAFE_RANGE,
    LEMPTYSET,
    LPERP,
    LPARA,
    LDOINT,
    LDINT,
    LLIM,
    LDOT,
    LTHEREFORE,
    LPROPTO,
    LRADICAL,
    LSUM,
    LPRODUCT,
    LINT,
    LOINT,
    LFRAC,
    LPARTIAL,
    LTIMES,
    LSINCE,
    LALPHA,
    LBETA,
    LOMEGA,
    LEPSILON,
    LENAUGHT,
    LPHI,
    LPHI_L,
    LNABLA,
    LPI,
    LINFTY,
    LOMEGA_L,
    LTHETA,
    LGAMMA,
    LMU,
    LMUNAUGHT,
    LRHO,
    LSIGMA,
    LODOT,
    LOTIMES,
    LSUBSETEQ,
    LNSUBSETEQ,
    LCUP,
    LCAP,
    LIN,
    LNOTIN,
    LLAMBDA,
    LEXISTS,
    LNU,
    LIMPLIES,
    LTAU,
    LIFF,
    LETA,
    LAPPROX,
    LNEQ,
    LGEQ,
    LLEQ,
    LPM,
    LMP,
    LDELTA,
    LDELTA_L,
    LIM,
    ENAUGHT,
    MUNAUGHT
};

enum layer_names {
    UNI,
    UNI_SHIFT,
    LATEX,
    LATEX_SHIFT
};

void keyboard_post_init_user(void) {
    gpio_set_pin_output(LED_PIN);
}

layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
    case UNI:
    case UNI_SHIFT:
        gpio_write_pin_low(LED_PIN);
        break;
    case LATEX:
    case LATEX_SHIFT:
        gpio_write_pin_high(LED_PIN);
        break;
    }
    return state;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }
    switch (keycode) {
        case LVEC:       SEND_STRING("\\vec{a}");          return false;
        case LEMPTYSET:  SEND_STRING("\\emptyset");        return false;
        case LPERP:      SEND_STRING("\\perp");            return false;
        case LPARA:      SEND_STRING("\\parallel");        return false;
        case LDINT:      SEND_STRING("\\int_{y}^{x}");     return false;
        case LDOINT:     SEND_STRING("\\oint_{y}^{x}");    return false;
        case LLIM:       SEND_STRING("\\lim_{x \\to y}");  return false;
        case LDOT:       SEND_STRING("\\cdot");            return false;
        case LTHEREFORE: SEND_STRING("\\therefore");       return false;
        case LPROPTO:    SEND_STRING("\\propto");          return false;
        case LRADICAL:   SEND_STRING("\\sqrt{}");          return false;
        case LSUM:       SEND_STRING("\\sum_{i=1}^{n}");   return false;
        case LPRODUCT:   SEND_STRING("\\prod_{i=1}^{n}");  return false;
        case LINT:       SEND_STRING("\\int");             return false;
        case LOINT:      SEND_STRING("\\oint");            return false;
        case LFRAC:      SEND_STRING("\\frac{x}{y}");      return false;
        case LPARTIAL:   SEND_STRING("\\partial");         return false;
        case LTIMES:     SEND_STRING("\\times");           return false;
        case LSINCE:     SEND_STRING("\\because");         return false;
        case LALPHA:     SEND_STRING("\\alpha");           return false;
        case LBETA:      SEND_STRING("\\beta");            return false;
        case LOMEGA:     SEND_STRING("\\Omega");           return false;
        case LEPSILON:   SEND_STRING("\\epsilon");         return false;
        case LENAUGHT:   SEND_STRING("\\epsilon_{0}");     return false;
        case LPHI:       SEND_STRING("\\phi");             return false;
        case LPHI_L:     SEND_STRING("\\Phi");             return false;
        case LNABLA:     SEND_STRING("\\nabla");           return false;
        case LPI:        SEND_STRING("\\pi");              return false;
        case LINFTY:     SEND_STRING("\\infty");           return false;
        case LOMEGA_L:   SEND_STRING("\\omega");           return false;
        case LTHETA:     SEND_STRING("\\theta");           return false;
        case LGAMMA:     SEND_STRING("\\gamma");           return false;
        case LMU:        SEND_STRING("\\mu");              return false;
        case LMUNAUGHT:  SEND_STRING("\\mu_{0}");          return false;
        case LRHO:       SEND_STRING("\\rho");             return false;
        case LSIGMA:     SEND_STRING("\\sigma");           return false;
        case LODOT:      SEND_STRING("\\odot");            return false;
        case LOTIMES:    SEND_STRING("\\otimes");          return false;
        case LSUBSETEQ:  SEND_STRING("\\subseteq");        return false;
        case LNSUBSETEQ: SEND_STRING("\\nsubseteq");       return false;
        case LCUP:       SEND_STRING("\\cup");             return false;
        case LCAP:       SEND_STRING("\\cap");             return false;
        case LIN:        SEND_STRING("\\in");              return false;
        case LNOTIN:     SEND_STRING("\\notin");           return false;
        case LLAMBDA:    SEND_STRING("\\lambda");          return false;
        case LEXISTS:    SEND_STRING("\\exists");          return false;
        case LNU:        SEND_STRING("\\nu");              return false;
        case LIMPLIES:   SEND_STRING("\\Rightarrow");      return false;
        case LTAU:       SEND_STRING("\\tau");             return false;
        case LIFF:       SEND_STRING("\\Leftrightarrow");  return false;
        case LETA:       SEND_STRING("\\eta");             return false;
        case LAPPROX:    SEND_STRING("\\approx");          return false;
        case LNEQ:       SEND_STRING("\\neq");             return false;
        case LGEQ:       SEND_STRING("\\geq");             return false;
        case LLEQ:       SEND_STRING("\\leq");             return false;
        case LPM:        SEND_STRING("\\pm");              return false;
        case LMP:        SEND_STRING("\\mp");              return false;
        case LDELTA:     SEND_STRING("\\Delta");           return false;
        case LDELTA_L:   SEND_STRING("\\delta");           return false;
        case LIM:        SEND_STRING("lim");               return false;
        case ENAUGHT:    send_unicode_string("ε₀");        return false;
        case MUNAUGHT:   send_unicode_string("μ₀");        return false;
    }
    return true;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [UNI] = LAYOUT(
        UC(0x20D7), UC(0x2225), TO(LATEX),              UC(0x222B), LIM,
        UC(0x22C5), UC(0x221D), UC(0x03C0), UC(0x03A3), UC(0x222B), KC_BSLS,
        UC(0x00D7), UC(0x03B1), UC(0x03A9), UC(0x03B5), UC(0x03A6), UC(0x2207),
        UC(0x2286), UC(0x222A), UC(0x03B8), UC(0x03BC), UC(0x03C1), UC(0x2299),
        MO(UNI_SHIFT), UC(0x2208), UC(0x03BB), UC(0x03BD), UC(0x03C4), MO(UNI_SHIFT),
                    UC(0x2248), UC(0x2265), UC(0x00B1), UC(0x0394)
    ),
    [UNI_SHIFT] = LAYOUT(
        UC(0x2205), UC(0x27C2), _______,                UC(0x222E), _______,
        UC(0x2234), UC(0x221A), UC(0x221E), UC(0x03A0), UC(0x222E), UC(0x2202),
        UC(0x2235), UC(0x03B2), UC(0x03C9), ENAUGHT,    UC(0x03D5), UC(0x03B7),
        UC(0x2288), UC(0x2229), UC(0x03B3), MUNAUGHT,   UC(0x03C3), UC(0x2297),
        _______,    UC(0x2209), UC(0x2203), UC(0x21D2), UC(0x21D4), _______,
                    UC(0x2260), UC(0x2264), UC(0x2213), UC(0x03B4)
    ),
    [LATEX] = LAYOUT(
        LVEC,       LPARA,      TO(UNI),                LDINT,      LLIM,
        LDOT,       LPROPTO,    LPI,        LSUM,       LINT,       LFRAC,
        LTIMES,     LALPHA,     LOMEGA,     LEPSILON,   LPHI_L,     LNABLA,
        LSUBSETEQ,  LCUP,       LTHETA,     LMU,        LRHO,       LODOT,
        MO(LATEX_SHIFT), LIN,   LLAMBDA,    LNU,        LTAU,       MO(LATEX_SHIFT),
                    LAPPROX,    LGEQ,       LPM,        LDELTA
    ),
    [LATEX_SHIFT] = LAYOUT(
        LEMPTYSET,  LPERP,      _______,                LDOINT,     _______,
        LTHEREFORE, LRADICAL,   LINFTY,     LPRODUCT,   LOINT,      LPARTIAL,
        LSINCE,     LBETA,      LOMEGA_L,   LENAUGHT,   LPHI,       LETA,
        LNSUBSETEQ, LCAP,       LGAMMA,     LMUNAUGHT,  LSIGMA,     LOTIMES,
        _______,    LNOTIN,     LEXISTS,    LIMPLIES,   LIFF,       _______,
                    LNEQ,       LLEQ,       LMP,        LDELTA_L
    )
};
