// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_7320;
void Unk_7320_call(Unk_7320* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_7320 Unk_24ba718;
extern u64 Unk_24ba720;

// 0x71000072d0
void Unk_72d0_init() {
    if ((Unk_24ba720 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_7320_call), &Unk_24ba718, &__dso_handle);
        Unk_24ba720 = 1;
    }
}
