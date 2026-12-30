#include "KD/kd.h"

KD_API KD_NORETURN void KD_APIENTRY kdExit(KDint status) {
    (void)status;
}

int main(int argc, char **argv) {
    KDint res;
    res = kdMain(argc, (const KDchar *const *)argv);
    return res;
}
