// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_5eb450;
void Unk_5eb450_call(Unk_5eb450* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_5eb450 Unk_2773fd8;
extern u64 Unk_2773fe0;

// 0x71005eb400
void Unk_5eb400_init() {
    if ((Unk_2773fe0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_5eb450_call), &Unk_2773fd8,
                     &__dso_handle);
        Unk_2773fe0 = 1;
    }
}
