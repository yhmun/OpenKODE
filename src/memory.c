#include "KD/kd.h"

KD_API void *KD_APIENTRY kdMalloc(KDsize size) {
    (void)size;
    return KD_NULL;
}

KD_API void KD_APIENTRY kdFree(void *ptr) {
    (void)ptr;
}

KD_API void *KD_APIENTRY kdRealloc(void *ptr, KDsize size) {
    (void)ptr;
    (void)size;
    return KD_NULL;
}
