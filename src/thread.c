#include "KD/kd.h"

KD_API KDThreadAttr *KD_APIENTRY kdThreadAttrCreate(void) {
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdThreadAttrFree(KDThreadAttr *attr) {
    (void)attr;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadAttrSetDetachState(KDThreadAttr *attr, KDint detachstate) {
    (void)attr;
    (void)detachstate;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadAttrSetStackSize(KDThreadAttr *attr, KDsize stacksize) {
    (void)attr;
    (void)stacksize;
    return 0;
}

KD_API KDThread *KD_APIENTRY kdThreadCreate(const KDThreadAttr *attr, void *(*start_routine)(void *), void *arg) {
    (void)attr;
    (void)start_routine;
    (void)arg;
    return KD_NULL;
}

KD_API KD_NORETURN void KD_APIENTRY kdThreadExit(void *retval) {
    (void)retval;
}

KD_API KDint KD_APIENTRY kdThreadJoin(KDThread *thread, void **retval) {
    (void)thread;
    (void)retval;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadDetach(KDThread *thread) {
    (void)thread;
    return 0;
}

KD_API KDThread *KD_APIENTRY kdThreadSelf(void) {
    return KD_NULL;
}

#ifndef KD_NO_STATIC_DATA
KD_API KDint KD_APIENTRY kdThreadOnce(KDThreadOnce *once_control, void (*init_routine)(void)) {
    (void)once_control;
    (void)init_routine;
    return 0;
}
#endif

KD_API KDThreadMutex *KD_APIENTRY kdThreadMutexCreate(const void *mutexattr) {
    (void)mutexattr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdThreadMutexFree(KDThreadMutex *mutex) {
    (void)mutex;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadMutexLock(KDThreadMutex *mutex) {
    (void)mutex;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadMutexUnlock(KDThreadMutex *mutex) {
    (void)mutex;
    return 0;
}

KD_API KDThreadCond *KD_APIENTRY kdThreadCondCreate(const void *attr) {
    (void)attr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdThreadCondFree(KDThreadCond *cond) {
    (void)cond;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadCondSignal(KDThreadCond *cond) {
    (void)cond;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadCondBroadcast(KDThreadCond *cond) {
    (void)cond;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadCondWait(KDThreadCond *cond, KDThreadMutex *mutex) {
    (void)cond;
    (void)mutex;
    return 0;
}

KD_API KDThreadSem *KD_APIENTRY kdThreadSemCreate(KDuint value) {
    (void)value;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdThreadSemFree(KDThreadSem *sem) {
    (void)sem;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadSemWait(KDThreadSem *sem) {
    (void)sem;
    return 0;
}

KD_API KDint KD_APIENTRY kdThreadSemPost(KDThreadSem *sem) {
    (void)sem;
    return 0;
}
