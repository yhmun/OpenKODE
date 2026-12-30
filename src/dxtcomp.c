#include "KD/ATX_dxtcomp.h"

KD_API KDImageATX KD_APIENTRY kdDXTCompressImageATX(KDImageATX image, KDint32 comptype) {
    (void)image;
    (void)comptype;
    return KD_NULL;
}

KD_API KDImageATX KD_APIENTRY kdDXTCompressBufferATX(const void *buffer, KDint32 width, KDint32 height, KDint32 compType, KDint32 levels) {
    (void)buffer;
    (void)width;
    (void)height;
    (void)compType;
    (void)levels;
    return KD_NULL;
}
