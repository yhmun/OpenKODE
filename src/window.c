#include "KD/kd.h"

#ifdef KD_WINDOW_SUPPORTED

KD_API KDWindow *KD_APIENTRY kdCreateWindow(EGLDisplay display, EGLConfig config, void *eventuserptr) {
    (void)display;
    (void)config;
    (void)eventuserptr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdDestroyWindow(KDWindow *window) {
    (void)window;
    return 0;
}

KD_API KDint KD_APIENTRY kdSetWindowPropertybv(KDWindow *window, KDint pname, const KDboolean *param) {
    (void)window;
    (void)pname;
    (void)param;
    return 0;
}

KD_API KDint KD_APIENTRY kdSetWindowPropertyiv(KDWindow *window, KDint pname, const KDint32 *param) {
    (void)window;
    (void)pname;
    (void)param;
    return 0;
}

KD_API KDint KD_APIENTRY kdSetWindowPropertycv(KDWindow *window, KDint pname, const KDchar *param) {
    (void)window;
    (void)pname;
    (void)param;
    return 0;
}

KD_API KDint KD_APIENTRY kdGetWindowPropertybv(KDWindow *window, KDint pname, KDboolean *param) {
    (void)window;
    (void)pname;
    (void)param;
    return 0;
}

KD_API KDint KD_APIENTRY kdGetWindowPropertyiv(KDWindow *window, KDint pname, KDint32 *param) {
    (void)window;
    (void)pname;
    (void)param;
    return 0;
}

KD_API KDint KD_APIENTRY kdGetWindowPropertycv(KDWindow *window, KDint pname, KDchar *param, KDsize *size) {
    (void)window;
    (void)pname;
    (void)param;
    (void)size;
    return 0;
}

KD_API KDint KD_APIENTRY kdRealizeWindow(KDWindow *window, EGLNativeWindowType *nativewindow) {
    (void)window;
    (void)nativewindow;
    return 0;
}
#endif
