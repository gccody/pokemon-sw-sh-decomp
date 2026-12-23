#pragma once
// The static empty string object (src/unsorted/Unk_d0c0.h): what a string made
// from an empty C string refers to. Its static and the guard are an inline
// function's.
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// The empty string's characters.
extern const char* const Unk_236d890;

// The empty string: hashed as any other is. No allocator made it.
inline Unk_2399470::Unk_2399470() : field_58(0xcbf29ce484222645), field_60(""), field_68(0) {
    field_60 = Unk_236d890;
    field_58 = Unk_5cfaf0_Name::Hash(field_60);
    field_68 = 0;
    field_8 = nullptr;
    field_10 = reinterpret_cast<u64>(this);
}

// 0x71005e6770
inline Unk_2399470* Unk_5e6770() {
    static Unk_2399470 empty;
    return &empty;
}
