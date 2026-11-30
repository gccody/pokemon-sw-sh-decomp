// Scope: common
//
// A guarded static with a destructor: its storage is constant-initialised, so the
// init only registers the destructor (src/unsorted/Unk_21f0.cpp). Written by
// tools/guardgen.py: regenerate, don't edit. Placeholder names: rename them once
// the statics are known.
#include <types.h>

struct Unk_480;
void Unk_480_call(Unk_480* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_480 Unk_24ba130;
extern u64 Unk_24ba138;

// 0x7100000430
void Unk_430_init() {
    if ((Unk_24ba138 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_480_call), &Unk_24ba130, &__dso_handle);
        Unk_24ba138 = 1;
    }
}
