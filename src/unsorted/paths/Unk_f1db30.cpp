// Scope: common
//
// A path made from a C string, and the join it makes one outside the mount
// with (src/unsorted/Unk_5e20.h).
// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:
// rename them once the functions are known.
#include <cstring>

#include "unsorted/Unk_5e20.h"

// 0x7100f1dc80
Unk_d0c0_String Unk_f1dc80(const char* a, const char* b) {
    char buf[strlen(a) + strlen(b) + 1];
    buf[0] = '\0';
    strcat(buf, a);
    strcat(buf, b);
    return Unk_d0c0_String(buf);
}

// 0x7100f1db30
Unk_5e20_Path Unk_f1db30(const char* path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_f1dc80(Unk_239a578, path), false);
    return Unk_5e20_Path(path);
}
