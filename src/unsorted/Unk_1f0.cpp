// Scope: common
// The SDK's start-up object linked into main. Placeholder names where the symbol isn't known.
#include <types.h>

// 0x71000001c0
extern "C" int __cxa_atexit(void (*)(void*), void*, void*) {
    return 0;
}
extern "C" void __nnDetailNintendoSdkRuntimeObjectFile();
// 0x71000001e0
extern "C" void __nnDetailNintendoSdkRuntimeObjectFileRefer() {
    __nnDetailNintendoSdkRuntimeObjectFile();
}
extern "C" const char Unk_1aa1820[];
extern "C" const char Unk_1f682a9[];
// 0x71000001f0
extern "C" const void* nndetailRoGetRoDataStart() {
    return Unk_1aa1820;
}
// 0x7100000200
extern "C" const void* nndetailRoGetRoDataEnd() {
    return Unk_1f682a9;
}
