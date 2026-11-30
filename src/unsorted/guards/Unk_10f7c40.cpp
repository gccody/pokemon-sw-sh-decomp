// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_10f7c90;
void Unk_10f7c90_call(Unk_10f7c90* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_10f7c90 Unk_27e4f70;
extern u64 Unk_27e4f78;

// 0x71010f7c40
void Unk_10f7c40_init() {
    if ((Unk_27e4f78 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_10f7c90_call), &Unk_27e4f70,
                     &__dso_handle);
        Unk_27e4f78 = 1;
    }
}
