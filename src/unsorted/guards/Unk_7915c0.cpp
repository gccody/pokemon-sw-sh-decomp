// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_791610;
void Unk_791610_call(Unk_791610* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_791610 Unk_27ce848;
extern u64 Unk_27ce850;

// 0x71007915c0
void Unk_7915c0_init() {
    if ((Unk_27ce850 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_791610_call), &Unk_27ce848,
                     &__dso_handle);
        Unk_27ce850 = 1;
    }
}
