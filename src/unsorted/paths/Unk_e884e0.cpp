// Scope: common
//
// A path made from a C string, and the join it makes one outside the mount
// with (src/unsorted/Unk_5e20.h).
// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:
// rename them once the functions are known.
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_c4aad0(const char* a, const char* b);  // 0x7100c4aad0

// 0x7100e884e0
Unk_5e20_Path Unk_e884e0(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_c4aad0(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}
