// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_898dd0;
void Unk_898dd0_call(Unk_898dd0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_898dd0 Unk_27d1048;
extern u64 Unk_27d1050;

// 0x7100898d80
void Unk_898d80_init() {
    if ((Unk_27d1050 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_898dd0_call), &Unk_27d1048,
                     &__dso_handle);
        Unk_27d1050 = 1;
    }
}
