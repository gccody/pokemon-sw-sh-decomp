// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_c38110;
void Unk_c38110_call(Unk_c38110* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_c38110 Unk_27d92e8;
extern u64 Unk_27d92f0;

// 0x7100c380c0
void Unk_c380c0_init() {
    if ((Unk_27d92f0 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_c38110_call), &Unk_27d92e8,
                     &__dso_handle);
        Unk_27d92f0 = 1;
    }
}
