// Scope: common
//
// A path made from a C string, and the join it makes one outside the mount
// with (src/unsorted/Unk_5e20.h).
// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:
// rename them once the functions are known.
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_c4aa00(const char* a, const char* b);  // 0x7100c4aa00

// 0x71009baea0
Unk_5e20_Path Unk_9baea0(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_c4aa00(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}
