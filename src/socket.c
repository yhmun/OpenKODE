#include "KD/kd.h"

KD_API KDint KD_APIENTRY kdNameLookup(KDint af, const KDchar *hostname, void *eventuserptr) {
    (void)af;
    (void)hostname;
    (void)eventuserptr;
    return 0;
}

KD_API void KD_APIENTRY kdNameLookupCancel(void *eventuserptr) {
    (void)eventuserptr;
}

KD_API KDSocket *KD_APIENTRY kdSocketCreate(KDint type, void *eventuserptr) {
    (void)type;
    (void)eventuserptr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdSocketClose(KDSocket *socket) {
    (void)socket;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketBind(KDSocket *socket, const struct KDSockaddr *addr, KDboolean reuse) {
    (void)socket;
    (void)addr;
    (void)reuse;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketGetName(KDSocket *socket, struct KDSockaddr *addr) {
    (void)socket;
    (void)addr;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketConnect(KDSocket *socket, const KDSockaddr *addr) {
    (void)socket;
    (void)addr;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketListen(KDSocket *socket, KDint backlog) {
    (void)socket;
    (void)backlog;
    return 0;
}

KD_API KDSocket *KD_APIENTRY kdSocketAccept(KDSocket *socket, KDSockaddr *addr, void *eventuserptr) {
    (void)socket;
    (void)addr;
    (void)eventuserptr;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdSocketSend(KDSocket *socket, const void *buf, KDint len) {
    (void)socket;
    (void)buf;
    (void)len;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketSendTo(KDSocket *socket, const void *buf, KDint len, const KDSockaddr *addr) {
    (void)socket;
    (void)buf;
    (void)len;
    (void)addr;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketRecv(KDSocket *socket, void *buf, KDint len) {
    (void)socket;
    (void)buf;
    (void)len;
    return 0;
}

KD_API KDint KD_APIENTRY kdSocketRecvFrom(KDSocket *socket, void *buf, KDint len, KDSockaddr *addr) {
    (void)socket;
    (void)buf;
    (void)len;
    (void)addr;
    return 0;
}

KD_API KDuint32 KD_APIENTRY kdHtonl(KDuint32 hostlong) {
    (void)hostlong;
    return 0;
}

KD_API KDuint16 KD_APIENTRY kdHtons(KDuint16 hostshort) {
    (void)hostshort;
    return 0;
}

KD_API KDuint32 KD_APIENTRY kdNtohl(KDuint32 netlong) {
    (void)netlong;
    return 0;
}

KD_API KDuint16 KD_APIENTRY kdNtohs(KDuint16 netshort) {
    (void)netshort;
    return 0;
}

KD_API KDint KD_APIENTRY kdInetAton(const KDchar *cp, KDuint32 *inp) {
    (void)cp;
    (void)inp;
    return 0;
}

KD_API const KDchar *KD_APIENTRY kdInetNtop(KDuint af, const void *src, KDchar *dst, KDsize cnt) {
    (void)af;
    (void)src;
    (void)dst;
    (void)cnt;
    return KD_NULL;
}
