#include "KHR/KHR_thread_storage.h"

KD_API KDThreadStorageKeyKHR KD_APIENTRY kdMapThreadStorageKHR(const void *id) {
    (void)id;
    return 0;
}

KD_API KDint KD_APIENTRY kdSetThreadStorageKHR(KDThreadStorageKeyKHR key, void *data) {
    (void)key;
    (void)data;
    return 0;
}

KD_API void *KD_APIENTRY kdGetThreadStorageKHR(KDThreadStorageKeyKHR key) {
    (void)key;
    return KD_NULL;
}
