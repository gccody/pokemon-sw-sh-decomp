// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_6a0f30;
void Unk_6a0f30_call(Unk_6a0f30* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_6a0f30 Unk_2778be8;
extern u64 Unk_2778bf0;

// 0x71006a0ee0
void Unk_6a0ee0_init() {
    if ((Unk_2778bf0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_6a0f30_call), &Unk_2778be8,
                     &__dso_handle);
        Unk_2778bf0 = 1;
    }
}
