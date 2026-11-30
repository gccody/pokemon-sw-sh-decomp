// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_73d0;
void Unk_73d0_call(Unk_73d0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_73d0 Unk_24ba728;
extern u64 Unk_24ba730;

// 0x7100007380
void Unk_7380_init() {
    if ((Unk_24ba730 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_73d0_call), &Unk_24ba728, &__dso_handle);
        Unk_24ba730 = 1;
    }
}
