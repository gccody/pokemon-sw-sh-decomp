// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_f9c800;
void Unk_f9c800_call(Unk_f9c800* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_f9c800 Unk_27e1870;
extern u64 Unk_27e1878;

// 0x7100f9c7b0
void Unk_f9c7b0_init() {
    if ((Unk_27e1878 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_f9c800_call), &Unk_27e1870,
                     &__dso_handle);
        Unk_27e1878 = 1;
    }
}
