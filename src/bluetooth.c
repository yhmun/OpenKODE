#include "KD/ATX_bluetooth.h"

KD_API KDint KD_APIENTRY kdBtInquireDevicesATX(KDBtLocalDeviceATX *localdevice, KDint access, void *eventuserptr) {
    (void)localdevice;
    (void)access;
    (void)eventuserptr;
    return 0;
}

KD_API void KD_APIENTRY kdBtCancelInquireDevicesATX(void *eventuserptr) {
    (void)eventuserptr;
}

KD_API KDint KD_APIENTRY kdBtGetFriendlyNameATX(KDBtLocalDeviceATX *localdevice, const KDBdAddrATX *bdaddr, void *eventuserptr) {
    (void)localdevice;
    (void)bdaddr;
    (void)eventuserptr;
    return 0;
}

KD_API void KD_APIENTRY kdBtCancelGetFriendlyNameATX(void *eventuserptr) {
    (void)eventuserptr;
}

KD_API KDint KD_APIENTRY kdBtSearchServicesATX(KDBtLocalDeviceATX *localdevice, const KDBdAddrATX *bdaddr, const KDint32 *attrset, const KDUuidATX *uuidset, void *eventuserptr) {
    (void)localdevice;
    (void)bdaddr;
    (void)attrset;
    (void)uuidset;
    (void)eventuserptr;
    return 0;
}

KD_API void KD_APIENTRY kdBtCancelSearchServicesATX(void *eventuserptr) {
    (void)eventuserptr;
}

KD_API KDint KD_APIENTRY kdBtServiceRecordGetRfcommChannelATX(KDBtServiceRecordATX *servicerecord) {
    (void)servicerecord;
    return 0;
}

KD_API void KD_APIENTRY kdBtServiceRecordFreeATX(KDBtServiceRecordATX *servicerecord) {
    (void)servicerecord;
}

KD_API KDBtServiceRecordATX *KD_APIENTRY kdBtServiceRecordCreateRfcommATX(const KDUuidATX *uuid, KDint channel) {
    (void)uuid;
    (void)channel;
    return KD_NULL;
}

KD_API KDint KD_APIENTRY kdBtRegisterServiceATX(KDBtLocalDeviceATX *localdevice, KDBtServiceRecordATX *servicerecord) {
    (void)localdevice;
    (void)servicerecord;
    return 0;
}

KD_API KDint KD_APIENTRY kdBtSocketSetFlagsATX(KDSocket *socket, KDuint flags) {
    (void)socket;
    (void)flags;
    return 0;
}

KD_API KDint KD_APIENTRY kdBtSetDiscoverableATX(KDBtLocalDeviceATX *localdevice, KDuint mode) {
    (void)localdevice;
    (void)mode;
    return 0;
}
