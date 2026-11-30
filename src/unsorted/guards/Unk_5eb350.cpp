// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_5eb3a0;
void Unk_5eb3a0_call(Unk_5eb3a0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_5eb3a0 Unk_2773fc8;
extern u64 Unk_2773fd0;

// 0x71005eb350
void Unk_5eb350_init() {
    if ((Unk_2773fd0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_5eb3a0_call), &Unk_2773fc8,
                     &__dso_handle);
        Unk_2773fd0 = 1;
    }
}
