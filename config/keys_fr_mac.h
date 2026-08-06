/*
 * Surcharges de keys_fr.h pour la disposition « Français » d'Apple (macOS).
 * À inclure APRÈS keys_fr.h :
 *
 *   #include "keys_fr.h"
 *   #include "keys_fr_mac.h"
 *
 * Seuls les noms de base sont redéfinis ; les alias (FR_EXCL, FR_STAR,
 * FR_LBKT, FR_AT, FR_MICRO...) suivent automatiquement.
 */

#pragma once

#include <dt-bindings/zmk/keys.h>

/* ------------------------------------------------------------------
 * Caractères directs déplacés sur une autre touche
 * ------------------------------------------------------------------ */

/* ! : touche 8 (non shiftée) au lieu de la touche : / */
#undef  FR_EXCLAMATION
#define FR_EXCLAMATION  (N8)

/* § : touche 6 (non shiftée) au lieu de Maj + ! */
#undef  FR_SECTION
#define FR_SECTION      (N6)

/* - : touche = (non shiftée) au lieu de la touche 6 */
#undef  FR_MINUS
#define FR_MINUS        (EQUAL)

/* _ : Maj + touche = au lieu de la touche 8 */
#undef  FR_UNDERSCORE
#define FR_UNDERSCORE   (LS(EQUAL))

/* = : touche : / (non shiftée) au lieu de la touche = */
#undef  FR_EQUAL
#define FR_EQUAL        (FSLH)

/* + : Maj + touche : / au lieu de Maj + touche = */
#undef  FR_PLUS
#define FR_PLUS         (LS(FSLH))

/* * : Maj + touche $ au lieu de la touche * */
#undef  FR_ASTERISK
#define FR_ASTERISK     (LS(RBKT))

/* £ : Maj + touche ` au lieu de Maj + touche $ */
#undef  FR_POUND_SIGN
#define FR_POUND_SIGN   (LS(BSLH))

/* @ : touche à gauche du 1 (celle du ² sur PC) */
#undef  FR_AT_SIGN
#define FR_AT_SIGN      (GRAVE)

/* # : Maj + touche à gauche du 1 (attention, FR_POUND en est l'alias) */
#undef  FR_HASH
#define FR_HASH         (LS(GRAVE))

/* ` : touche à droite du ù, et NON morte sur Mac */
#undef  FR_GRAVE
#define FR_GRAVE        (BSLH)

/* ------------------------------------------------------------------
 * Couche Option (⌥) — remplace la couche AltGr du PC
 * ------------------------------------------------------------------ */

/* { : ⌥ + ( */
#undef  FR_LEFT_BRACE
#define FR_LEFT_BRACE   (RA(N5))

/* } : ⌥ + ) */
#undef  FR_RIGHT_BRACE
#define FR_RIGHT_BRACE  (RA(MINUS))

/* [ : ⌥ + Maj + ( */
#undef  FR_LEFT_BRACKET
#define FR_LEFT_BRACKET (LS(RA(N5)))

/* ] : ⌥ + Maj + ) */
#undef  FR_RIGHT_BRACKET
#define FR_RIGHT_BRACKET (LS(RA(MINUS)))

/* | : ⌥ + Maj + L */
#undef  FR_PIPE
#define FR_PIPE         (LS(RA(L)))

/* \ : ⌥ + Maj + touche : / */
#undef  FR_BACKSLASH
#define FR_BACKSLASH    (LS(RA(DOT)))

/* ~ : ⌥ + N (touche morte, comme sur PC) */
#undef  FR_TILDE
#define FR_TILDE        (RA(N))

/* µ : ⌥ + M (touche physique M = HID SEMI en AZERTY) */
#undef  FR_MU
#define FR_MU           (RA(SEMI))

/* € : ⌥ + $ au lieu de AltGr + E */
#undef  FR_EURO
#define FR_EURO         (RA(RBKT))

/* ------------------------------------------------------------------
 * Sans équivalent simple sur AZERTY Apple
 * ------------------------------------------------------------------ */

/* ² : sa touche est occupée par @ sur Mac */
#undef  FR_SUPER2

/* ¤ : ⌥ + $ produit € sur Mac */
#undef  FR_CURRENCY_SIGN