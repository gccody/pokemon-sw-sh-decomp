#pragma once
// The hashed name of characters that aren't a literal (a table's string, a
// buffer), laid out as an Unk_5cfaf0_Name (src/unsorted/Unk_d0c0.h): its
// string object is a holder, null here, and assigning one releases the old
// string object first. Placeholder names.
#include <cstddef>
#include <cstring>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_TextName {
    template <size_t N>
    constexpr Unk_TextName(const char (&str)[N])
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(N - 1), field_18() {}
    explicit Unk_TextName(const char* const& text) : Unk_TextName(text, strlen(text)) {}
    Unk_TextName(const char* text, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(text)), field_8(text), field_10(length) {}
    const Unk_5cfaf0_Name& Name() const { return reinterpret_cast<const Unk_5cfaf0_Name&>(*this); }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d0c0_String field_18;
};
static_assert(sizeof(Unk_TextName) == sizeof(Unk_5cfaf0_Name), "Unk_TextName");
