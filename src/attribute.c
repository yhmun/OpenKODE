#include "KD/kd.h"

KD_API KDint KD_APIENTRY kdQueryAttribi(KDint attribute, KDint *value) {
    (void)attribute;
    (void)value;
    return 0;
}

KD_API const KDchar *KD_APIENTRY kdQueryAttribcv(KDint attribute) {
    (void)attribute;
    return KD_NULL;
}

KD_API const KDchar *KD_APIENTRY kdQueryIndexedAttribcv(KDint attribute, KDint index) {
    (void)attribute;
    (void)index;
    return KD_NULL;
}
