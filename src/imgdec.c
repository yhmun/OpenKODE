#include "KD/ATX_imgdec.h"

KD_API KDImageATX KD_APIENTRY kdGetImageInfoATX(const KDchar *pathname) {
    (void)pathname;
    return KD_NULL;
}

KD_API KDImageATX KD_APIENTRY kdGetImageInfoFromStreamATX(KDFile *file) {
    (void)file;
    return KD_NULL;
}

KD_API KDImageATX KD_APIENTRY kdGetImageATX(const KDchar *pathname, KDint format, KDint flags) {
    (void)pathname;
    (void)format;
    (void)flags;
    return KD_NULL;
}

KD_API KDImageATX KD_APIENTRY kdGetImageFromStreamATX(KDFile *file, KDint format, KDint flags) {
    (void)file;
    (void)format;
    (void)flags;
    return KD_NULL;
}

KD_API void KD_APIENTRY kdFreeImageATX(KDImageATX image) {
    (void)image;
}

KD_API void *KD_APIENTRY kdGetImagePointerATX(KDImageATX image, KDint attr) {
    (void)image;
    (void)attr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdGetImageIntATX(KDImageATX image, KDint attr) {
    (void)image;
    (void)attr;
    return 0;
}

KD_API KDint KD_APIENTRY kdGetImageLevelIntATX(KDImageATX image, KDint attr, KDint level) {
    (void)image;
    (void)attr;
    (void)level;
    return 0;
}
