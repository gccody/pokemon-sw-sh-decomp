// Scope: common
// The static initialiser of Unk_23f5d00's file name (an empty one, the
// static its vf5 returns: src/unsorted/Unk_ead240.cpp), as a function.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

extern Unk_11069b0_String Unk_27e0a50 __attribute__((visibility("hidden")));

struct Unk_611220;
void Unk_611220_call(Unk_611220* self);
extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100eada10
void Unk_eada10_init() {
    Unk_27e0a50.hash = 0xcbf29ce484222645;  // the hash of ""
    Unk_27e0a50.str = "";
    Unk_27e0a50.len = 0;
    Unk_27e0a50.field_18.m_ptr = nullptr;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), &Unk_27e0a50, &__dso_handle);
}
