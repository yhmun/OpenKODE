#include "KD/kd.h"

int main(int argc, char **argv) {
    KDint res;
    res = kdMain(argc, (const KDchar *const *)argv);
    return res;
}
