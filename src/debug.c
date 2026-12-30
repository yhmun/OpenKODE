#include "KD/kd.h"

KD_API void KD_APIENTRY kdHandleAssertion(const KDchar *condition, const KDchar *filename, KDint linenumber) {
    (void)condition;
    (void)filename;
    (void)linenumber;
}

#ifndef KD_NDEBUG
KD_API void KD_APIENTRY kdLogMessage(const KDchar *string) {
    (void)string;
}
#endif
