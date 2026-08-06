/* --- Caractères de base déplacés --- */
#undef  FR_EQUAL
#define FR_EQUAL     SLASH
#undef  FR_PLUS
#define FR_PLUS      LS(SLASH)
#undef  FR_MINUS
#define FR_MINUS     EQUAL
#undef  FR_UNDER
#define FR_UNDER     LS(EQUAL)
#undef  FR_EXCL
#define FR_EXCL      N8
#undef  FR_SECTION
#define FR_SECTION   N6
#undef  FR_STAR
#define FR_STAR      LS(RBKT)
#undef  FR_POUND
#define FR_POUND     LS(NON_US_HASH)
#undef  FR_MICRO
#define FR_MICRO     RA(M)

/* --- Symboles de programmation --- */
#undef  FR_AT
#define FR_AT        GRAVE
#undef  FR_HASH
#define FR_HASH      LS(GRAVE)
#undef  FR_LBRC
#define FR_LBRC      RA(N5)            // {
#undef  FR_RBRC
#define FR_RBRC      RA(MINUS)         // }
#undef  FR_LBKT
#define FR_LBKT      LS(RA(N5))        // [
#undef  FR_RBKT
#define FR_RBKT      LS(RA(MINUS))     // ]
#undef  FR_PIPE
#define FR_PIPE      LS(RA(L))
#undef  FR_BSLH
#define FR_BSLH      LS(RA(PERIOD))
#undef  FR_GRAVE
#define FR_GRAVE     NON_US_HASH
#undef  FR_TILDE
#define FR_TILDE     RA(N)
#undef  FR_EURO
#define FR_EURO      RA(RBKT)Q