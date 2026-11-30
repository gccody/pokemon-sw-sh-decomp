// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_5dd6f0;
void Unk_5dd6f0_call(Unk_5dd6f0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_5dd6f0 Unk_27736a8;
extern u64 Unk_27736b0;

// 0x71005dd6a0
void Unk_5dd6a0_init() {
    if ((Unk_27736b0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_5dd6f0_call), &Unk_27736a8,
                     &__dso_handle);
        Unk_27736b0 = 1;
    }
}
