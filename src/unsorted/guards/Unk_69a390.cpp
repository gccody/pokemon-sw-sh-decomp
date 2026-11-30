// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_69a3e0;
void Unk_69a3e0_call(Unk_69a3e0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_69a3e0 Unk_2778af0;
extern u64 Unk_2778af8;

// 0x710069a390
void Unk_69a390_init() {
    if ((Unk_2778af8 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_69a3e0_call), &Unk_2778af0,
                     &__dso_handle);
        Unk_2778af8 = 1;
    }
}
