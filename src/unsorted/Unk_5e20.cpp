// Scope: common
// The application's slots 5 and 6 (src/unsorted/Unk_5650.h), two paths made
// from a C string (src/unsorted/Unk_5e20.h: one outside the "data:/" mount is
// joined to it first), and the guarded static whose destructor Unk_61f0_call
// is. Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "unsorted/Unk_5650.h"
#include "unsorted/Unk_5e20.h"

// What a path outside the mount resolves to.
Unk_d0c0_String Unk_10530(const char* mount, const char* path);
Unk_d0c0_String Unk_10910(const char* mount, const char* path);

// 0x7100005e20
Unk_5e20_Path Unk_5e20(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_10530(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}

// 0x7100005f50
Unk_5e20_Path Unk_5f50(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_10910(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}

// 0x7100006080
void Unk_6080(Unk_236d258_Self* self) {
    self->field_140->vf1(true, true);
}

// 0x71000060a0
void Unk_60a0(Unk_236d258_Self* self) {
    self->field_140->vf1(false, true);
}

struct Unk_61f0;
void Unk_61f0_call(Unk_61f0* self) __attribute__((visibility("hidden")));

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

extern Unk_61f0 Unk_24ba588;
extern u64 Unk_24ba590;

// A guarded static with a destructor: its storage is constant-initialised, so
// the init function only registers the destructor.
// 0x71000061a0
void Unk_61a0_init() {
    if ((Unk_24ba590 & 1) == 0) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_61f0_call), &Unk_24ba588, &__dso_handle);
        Unk_24ba590 = 1;
    }
}
