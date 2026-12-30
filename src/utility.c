#include "KD/kd.h"

KD_API KDint KD_APIENTRY kdAbs(KDint i) {
    (void)i;
    return 0;
}

KD_API KDfloat32 KD_APIENTRY kdStrtof(const KDchar *s, KDchar **endptr) {
    (void)s;
    (void)endptr;
    return 0;
}

KD_API KDint KD_APIENTRY kdStrtol(const KDchar *s, KDchar **endptr, KDint base) {
    (void)s;
    (void)endptr;
    (void)base;
    return 0;
}

KD_API KDuint KD_APIENTRY kdStrtoul(const KDchar *s, KDchar **endptr, KDint base) {
    (void)s;
    (void)endptr;
    (void)base;
    return 0;
}

KD_API KDssize KD_APIENTRY kdLtostr(KDchar *buffer, KDsize buflen, KDint number) {
    (void)buffer;
    (void)buflen;
    (void)number;
    return 0;
}

KD_API KDssize KD_APIENTRY kdUltostr(KDchar *buffer, KDsize buflen, KDuint number, KDint base) {
    (void)buffer;
    (void)buflen;
    (void)number;
    (void)base;
    return 0;
}

KD_API KDssize KD_APIENTRY kdFtostr(KDchar *buffer, KDsize buflen, KDfloat32 number) {
    (void)buffer;
    (void)buflen;
    (void)number;
    return 0;
}

KD_API KDint KD_APIENTRY kdCryptoRandom(KDuint8 *buf, KDsize buflen) {
    (void)buf;
    (void)buflen;
    return 0;
}
