#include "KD/kd.h"

KD_API KDFile *KD_APIENTRY kdFopen(const KDchar *pathname, const KDchar *mode) {
    (void)pathname;
    (void)mode;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdFclose(KDFile *file) {
    (void)file;
    return 0;
}

KD_API KDint KD_APIENTRY kdFflush(KDFile *file) {
    (void)file;
    return 0;
}

KD_API KDsize KD_APIENTRY kdFread(void *buffer, KDsize size, KDsize count, KDFile *file) {
    (void)buffer;
    (void)size;
    (void)count;
    (void)file;
    return 0;
}

KD_API KDsize KD_APIENTRY kdFwrite(const void *buffer, KDsize size, KDsize count, KDFile *file) {
    (void)buffer;
    (void)size;
    (void)count;
    (void)file;
    return 0;
}

KD_API KDint KD_APIENTRY kdGetc(KDFile *file) {
    (void)file;
    return 0;
}

KD_API KDint KD_APIENTRY kdPutc(KDint c, KDFile *file) {
    (void)c;
    (void)file;
    return 0;
}

KD_API KDchar *KD_APIENTRY kdFgets(KDchar *buffer, KDsize buflen, KDFile *file) {
    (void)buffer;
    (void)buflen;
    (void)file;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdFEOF(KDFile *file) {
    (void)file;
    return 0;
}

KD_API KDint KD_APIENTRY kdFerror(KDFile *file) {
    (void)file;
    return 0;
}

KD_API void KD_APIENTRY kdClearerr(KDFile *file) {
    (void)file;
}

KD_API KDint KD_APIENTRY kdFseek(KDFile *file, KDoff offset, KDfileSeekOrigin origin) {
    (void)file;
    (void)offset;
    (void)origin;
    return 0;
}

KD_API KDoff KD_APIENTRY kdFtell(KDFile *file) {
    (void)file;
    return 0;
}

KD_API KDint KD_APIENTRY kdMkdir(const KDchar *pathname) {
    (void)pathname;
    return 0;
}

KD_API KDint KD_APIENTRY kdRmdir(const KDchar *pathname) {
    (void)pathname;
    return 0;
}

KD_API KDint KD_APIENTRY kdRename(const KDchar *src, const KDchar *dest) {
    (void)src;
    (void)dest;
    return 0;
}

KD_API KDint KD_APIENTRY kdRemove(const KDchar *pathname) {
    (void)pathname;
    return 0;
}

KD_API KDint KD_APIENTRY kdTruncate(const KDchar *pathname, KDoff length) {
    (void)pathname;
    (void)length;
    return 0;
}

KD_API KDint KD_APIENTRY kdStat(const KDchar *pathname, struct KDStat *buf) {
    (void)pathname;
    (void)buf;
    return 0;
}

KD_API KDint KD_APIENTRY kdFstat(KDFile *file, struct KDStat *buf) {
    (void)file;
    (void)buf;
    return 0;
}

KD_API KDint KD_APIENTRY kdAccess(const KDchar *pathname, KDint amode) {
    (void)pathname;
    (void)amode;
    return 0;
}

KD_API KDDir *KD_APIENTRY kdOpenDir(const KDchar *pathname) {
    (void)pathname;
    return KD_NULL;
}

KD_API KDDirent *KD_APIENTRY kdReadDir(KDDir *dir) {
    (void)dir;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdCloseDir(KDDir *dir) {
    (void)dir;
    return 0;
}

KD_API KDoff KD_APIENTRY kdGetFree(const KDchar *pathname) {
    (void)pathname;
    return 0;
}
