#include "KHR/KHR_formatted.h"

KD_API KDint KD_APIENTRY kdSnprintfKHR(KDchar *buf, KDsize bufsize, const KDchar *format, ...) {
    (void)buf;
    (void)bufsize;
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdVsnprintfKHR(KDchar *buf, KDsize bufsize, const KDchar *format, KDVaListKHR ap) {
    (void)buf;
    (void)bufsize;
    (void)format;
    (void)ap;
    return 0;
}

KD_API KDint KD_APIENTRY kdSprintfKHR(KDchar *buf, const KDchar *format, ...) {
    (void)buf;
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdVsprintfKHR(KDchar *buf, const KDchar *format, KDVaListKHR ap) {
    (void)buf;
    (void)format;
    (void)ap;
    return 0;
}

KD_API KDint KD_APIENTRY kdFprintfKHR(KDFile *file, const KDchar *format, ...) {
    (void)file;
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdVfprintfKHR(KDFile *file, const KDchar *format, KDVaListKHR ap) {
    (void)file;
    (void)format;
    (void)ap;
    return 0;
}

KD_API KDint KD_APIENTRY kdLogMessagefKHR(const KDchar *format, ...) {
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdSscanfKHR(const KDchar *str, const KDchar *format, ...) {
    (void)str;
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdVsscanfKHR(const KDchar *str, const KDchar *format, KDVaListKHR ap) {
    (void)str;
    (void)format;
    (void)ap;
    return 0;
}

KD_API KDint KD_APIENTRY kdFscanfKHR(KDFile *file, const KDchar *format, ...) {
    (void)file;
    (void)format;
    return 0;
}

KD_API KDint KD_APIENTRY kdVfscanfKHR(KDFile *file, const KDchar *format, KDVaListKHR ap) {
    (void)file;
    (void)format;
    (void)ap;
    return 0;
}
