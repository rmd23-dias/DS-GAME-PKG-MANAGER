#include <cstdio>
#include <cstdlib>
#include <orbis/libkernel.h>

// DS GAME - RMD
// PS4 toolchain smoke test only; file browsing/copy UI is not implemented yet.
int main() {
    setvbuf(stdout, nullptr, _IONBF, 0);
    std::puts("DS GAME PKG MANAGER");
    std::puts("PS4 HEN build test");
    std::puts("DS GAME - RMD");
    std::puts("This is a toolchain test build, not the finished file manager.");
    std::puts("No storage is modified by this test.");
    for (;;) sceKernelUsleep(1000000);
    return 0;
}
