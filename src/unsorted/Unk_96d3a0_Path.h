#pragma once
// The path of the archive a path's file is in: the path without its extension, then the archive of
// the name after its last slash (0x71009b9ef0, 0x71009fac70). Placeholder names: rename once the
// classes are known.
#include <string.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e20.h"

// A path with its extension replaced (src/unsorted/Unk_96d3a0.cpp).
Unk_23f4660_Name Unk_96d3a0(void* path, void* extension, u32 kind);
// The path of the archive of a name.
Unk_23f4660_Name Unk_94b320(u64 system, void* name);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<void*>(static_cast<const void*>(&object));
}

// The path's characters: its string's, or the ones it was made from.
inline const char* const& Unk_Chars(const Unk_23f4660_Name& path) {
    return path.field_18 ? Unk_5e20_Chars(reinterpret_cast<const Unk_d0c0_String&>(path.field_0))
                         : path.field_10;
}

inline Unk_23f4660_Name Unk_WithoutExtension(const Unk_23f4660_Name& path) {
    if (path.field_18) {
        const char* chars = Unk_Chars(path);
        return Unk_96d3a0(&chars, const_cast<char*>(""), path.field_28);
    }
    Unk_23f4660_Name empty;
    return empty;
}

inline const char* Unk_BaseName(const Unk_23f4660_Name& path) {
    const char* slash = strrchr(Unk_Chars(path), '/');
    return slash ? slash + 1 : nullptr;
}

// A name made from characters.
struct Unk_5e20_Text {
    explicit Unk_5e20_Text(const char* chars) : Unk_5e20_Text(chars, strlen(chars)) {}
    Unk_5e20_Text(const char* chars, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(chars)), field_8(chars), field_10(length) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

// The other path taken over.
inline void Unk_Move(Unk_23f4660_Name& to, Unk_23f4660_Name&& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    Unk_23f4660_Name::Release(to.field_20);
    to.field_20 = from.field_20;
    from.field_20 = nullptr;
    to.field_28 = from.field_28;
    if (from.field_18) {
        Unk_23f4660_Name::Release(to.field_0);
        Unk_239a418* string = from.field_0;
        from.field_0 = nullptr;
        to.field_0 = string;
    } else {
        to.field_0 = from.field_0;
    }
}
