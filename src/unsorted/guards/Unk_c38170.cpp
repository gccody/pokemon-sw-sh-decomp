// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_c381c0;
void Unk_c381c0_call(Unk_c381c0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_c381c0 Unk_27d92f8;
extern u64 Unk_27d9300;

// 0x7100c38170
void Unk_c38170_init() {
    if ((Unk_27d9300 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_c381c0_call), &Unk_27d92f8,
                     &__dso_handle);
        Unk_27d9300 = 1;
    }
}
