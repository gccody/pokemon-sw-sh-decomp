// Scope: common
// A string's constructor from a C string (src/unsorted/Unk_d0c0.h).
#include "unsorted/Unk_5e6770.h"

class Unk_236d838;

// The string table (a unique_ptr, src/unsorted/Unk_5650.cpp): its object.
extern Unk_236d838* Unk_24ba100;

// 0x71005cff50: the string of `str`, from the table.
Unk_d0c0_String Unk_5cff50(Unk_236d838* self, const char* str);

// 0x710000d0c0
Unk_d0c0_String::Unk_d0c0_String(const char* str) : m_ptr(nullptr) {
    if (*str != '\0')
        *this = Unk_5cff50(Unk_24ba100, str);
    else
        *this = Unk_5e6770();
}
