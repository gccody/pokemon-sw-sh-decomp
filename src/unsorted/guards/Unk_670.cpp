// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_6c0;
void Unk_6c0_call(Unk_6c0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_6c0 Unk_24ba170;
extern u64 Unk_24ba178;

// 0x7100000670
void Unk_670_init() {
    if ((Unk_24ba178 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_6c0_call), &Unk_24ba170, &__dso_handle);
        Unk_24ba178 = 1;
    }
}
