// Scope: common
//
// A join of two C strings into a string (src/unsorted/Unk_5e20.h).
// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:
// rename them once the functions are known.
#include <cstring>

#include "unsorted/Unk_5e20.h"

// 0x710139f760
Unk_d0c0_String Unk_139f760(const char* a, const char* b) {
    char buf[strlen(a) + strlen(b) + 1];
    buf[0] = '\0';
    strcat(buf, a);
    strcat(buf, b);
    return Unk_d0c0_String(buf);
}
