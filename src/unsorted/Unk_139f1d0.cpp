// Scope: common
//
// A path of a user's save data: one that's in the user's mount already is
// taken as it is, else the mount is put in front.
#include <cstring>

#include <stdio.h>

#include "unsorted/Unk_5e20.h"

struct Unk_5e65a0;
u32 Unk_5e65a0_getField10(const Unk_5e65a0*);
extern const char Unk_239a598[];  // "save%d:/"
Unk_d0c0_String Unk_139f6e0(const char*, const char*);
Unk_d0c0_String Unk_139f760(const char*, const char*);
Unk_d0c0_String Unk_139f7e0(const char*, const char*);

// Whether a path is in the user's mount.
inline bool Unk_IsSavePath(const char* path, const Unk_5e65a0* user) {
    char mount[0x10];
    snprintf(mount, sizeof(mount), Unk_239a598, Unk_5e65a0_getField10(user));
    return strncmp(path, mount, strlen(mount)) == 0;
}

// 0x710139f1d0
Unk_5e20_Path Unk_139f1d0(void* a0, void* a1) {
    const char* path = static_cast<const char*>(a0);
    const Unk_5e65a0* user = static_cast<const Unk_5e65a0*>(a1);
    if (Unk_IsSavePath(path, user))
        return Unk_5e20_Path(path, 4);
    u32 id = Unk_5e65a0_getField10(user);
    if (id == static_cast<u32>(-1))
        return Unk_5e20_Path();
    char mount[0x10];
    snprintf(mount, sizeof(mount), Unk_239a598, id);
    return Unk_5e20_Path(Unk_139f6e0(mount, path), 4);
}

// 0x710139f380
Unk_5e20_Path Unk_139f380(void* a0, void* a1) {
    const char* path = static_cast<const char*>(a0);
    const Unk_5e65a0* user = static_cast<const Unk_5e65a0*>(a1);
    if (Unk_IsSavePath(path, user))
        return Unk_5e20_Path(path, 4);
    u32 id = Unk_5e65a0_getField10(user);
    if (id == static_cast<u32>(-1))
        return Unk_5e20_Path();
    char mount[0x10];
    snprintf(mount, sizeof(mount), Unk_239a598, id);
    return Unk_5e20_Path(Unk_139f760(mount, path), 4);
}

// 0x710139f530
Unk_5e20_Path Unk_139f530(void* a0, void* a1) {
    const char* path = static_cast<const char*>(a0);
    const Unk_5e65a0* user = static_cast<const Unk_5e65a0*>(a1);
    if (Unk_IsSavePath(path, user))
        return Unk_5e20_Path(path, 4);
    u32 id = Unk_5e65a0_getField10(user);
    if (id == static_cast<u32>(-1))
        return Unk_5e20_Path();
    char mount[0x10];
    snprintf(mount, sizeof(mount), Unk_239a598, id);
    return Unk_5e20_Path(Unk_139f7e0(mount, path), 4);
}
