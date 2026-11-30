// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_5eb2f0;
void Unk_5eb2f0_call(Unk_5eb2f0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_5eb2f0 Unk_2773fb8;
extern u64 Unk_2773fc0;

// 0x71005eb2a0
void Unk_5eb2a0_init() {
    if ((Unk_2773fc0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_5eb2f0_call), &Unk_2773fb8,
                     &__dso_handle);
        Unk_2773fc0 = 1;
    }
}
