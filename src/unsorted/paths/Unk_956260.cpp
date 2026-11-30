// Scope: common
//
// A path made from a C string, and the join it makes one outside the mount
// with (src/unsorted/Unk_5e20.h).
// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:
// rename them once the functions are known.
#include <cstring>

#include "unsorted/Unk_5e20.h"

// 0x710096cfe0
Unk_d0c0_String Unk_96cfe0(const char* a, const char* b) {
    char buf[strlen(a) + strlen(b) + 1];
    buf[0] = '\0';
    strcat(buf, a);
    strcat(buf, b);
    return Unk_d0c0_String(buf);
}

// 0x7100956260
Unk_5e20_Path Unk_956260(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_96cfe0(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}
