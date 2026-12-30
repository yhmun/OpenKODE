#include "KD/kd.h"

KD_API void *KD_APIENTRY kdMemchr(const void *src, KDint byte, KDsize len) {
    (void)src;
    (void)byte;
    (void)len;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdMemcmp(const void *src1, const void *src2, KDsize len) {
    (void)src1;
    (void)src2;
    (void)len;
    return 0;
}

KD_API void *KD_APIENTRY kdMemcpy(void *buf, const void *src, KDsize len) {
    (void)buf;
    (void)src;
    (void)len;
    return KD_NULL;
}

KD_API void *KD_APIENTRY kdMemmove(void *buf, const void *src, KDsize len) {
    (void)buf;
    (void)src;
    (void)len;
    return KD_NULL;
}

KD_API void *KD_APIENTRY kdMemset(void *buf, KDint byte, KDsize len) {
    (void)buf;
    (void)byte;
    (void)len;
    return KD_NULL;
}

KD_API KDchar *KD_APIENTRY kdStrchr(const KDchar *str, KDint ch) {
    (void)str;
    (void)ch;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdStrcmp(const KDchar *str1, const KDchar *str2) {
    (void)str1;
    (void)str2;
    return 0;
}

KD_API KDsize KD_APIENTRY kdStrlen(const KDchar *str) {
    (void)str;
    return 0;
}

KD_API KDsize KD_APIENTRY kdStrnlen(const KDchar *str, KDsize maxlen) {
    (void)str;
    (void)maxlen;
    return 0;
}

KD_API KDint KD_APIENTRY kdStrncat_s(KDchar *buf, KDsize buflen, const KDchar *src, KDsize srcmaxlen) {
    (void)buf;
    (void)buflen;
    (void)src;
    (void)srcmaxlen;
    return 0;
}

KD_API KDint KD_APIENTRY kdStrncmp(const KDchar *str1, const KDchar *str2, KDsize maxlen) {
    (void)str1;
    (void)str2;
    (void)maxlen;
    return 0;
}

KD_API KDint KD_APIENTRY kdStrcpy_s(KDchar *buf, KDsize buflen, const KDchar *src) {
    (void)buf;
    (void)buflen;
    (void)src;
    return 0;
}

KD_API KDint KD_APIENTRY kdStrncpy_s(KDchar *buf, KDsize buflen, const KDchar *src, KDsize srclen) {
    (void)buf;
    (void)buflen;
    (void)src;
    (void)srclen;
    return 0;
}
