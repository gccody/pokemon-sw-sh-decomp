// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_13ef3e0;
void Unk_13ef3e0_call(Unk_13ef3e0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_13ef3e0 Unk_27f0358;
extern u64 Unk_27f0360;

// 0x71013ef390
void Unk_13ef390_init() {
    if ((Unk_27f0360 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_13ef3e0_call), &Unk_27f0358,
                     &__dso_handle);
        Unk_27f0360 = 1;
    }
}
