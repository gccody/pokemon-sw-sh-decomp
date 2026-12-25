// Scope: common
//
// The path of a file that may have a copy for each language (0x71014b1a60): the copy's name ends
// with the language's.
// Placeholder names: rename once the classes are known.
#include <new>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e20.h"

using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);
Unk_d0c0_String Unk_14b2930(void*, void*, void*);
Unk_d0c0_String Unk_14b29e0(void*, void*, void*);
Unk_d0c0_String Unk_14b2a90(void*, void*);

// A path with its extension replaced (src/unsorted/Unk_ceb0.cpp).
template <Unk_d260_Join3 JoinMount, Unk_d260_Join3 JoinDrive, Unk_d260_Join2 Join>
Unk_5e20_Path Unk_d260(char* const& path, const char* extension, u32 kind);
template <>
Unk_5e20_Path Unk_d260<Unk_14b2930, Unk_14b29e0, Unk_14b2a90>(char* const& path,
                                                              const char* extension,
                                                              u32 kind);

Unk_23f4660_Name Unk_c46830(const char* const& path);

// A path as a name, made in place (as src/unsorted/Unk_c49fc0_Path.h's).
struct Unk_14b1a60_Path {
    // Another's, moved.
    explicit Unk_14b1a60_Path(Unk_23f4660_Name&& other) {
        Unk_23f4660_Name& name = *new (this) Unk_23f4660_Name;
        name.field_8 = other.field_8;
        name.field_10 = other.field_10;
        name.field_18 = other.field_18;
        name.field_20 = other.field_20;
        other.field_20 = nullptr;
        name.field_28 = other.field_28;
        Unk_239a418* object;
        if (name.field_18 != 0) {
            Unk_23f4660_Name::Release(name.field_0);
            object = other.field_0;
            other.field_0 = nullptr;
        } else {
            object = other.field_0;
        }
        name.field_0 = object;
    }
    // Another with its extension replaced.
    Unk_14b1a60_Path(const Unk_23f4660_Name& path, const char* extension) {
        if (path.field_18 == 0) {
            new (this) Unk_23f4660_Name;
        } else {
            char* chars =
                const_cast<char*>(Unk_5e20_Chars(reinterpret_cast<const Unk_d0c0_String&>(path)));
            new (this) Unk_5e20_Path(
                Unk_d260<Unk_14b2930, Unk_14b29e0, Unk_14b2a90>(chars, extension, path.field_28));
        }
    }
    ~Unk_14b1a60_Path() { reinterpret_cast<Unk_23f4660_Name*>(field_0)->Reset(); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_14b1a60_Path, 0x30);

// 0x71014b1a60
Unk_14b1a60_Path Unk_14b1a60(const char* path, bool localized, u32 language) {
    Unk_23f4660_Name file = Unk_c46830(path);
    if (localized) {
        switch (language) {
            case 2:
                return Unk_14b1a60_Path(file, "_eng.arc");
            case 3:
                return Unk_14b1a60_Path(file, "_fre.arc");
            case 4:
                return Unk_14b1a60_Path(file, "_ita.arc");
            case 5:
                return Unk_14b1a60_Path(file, "_ger.arc");
            case 6:
                return Unk_14b1a60_Path(file, "_spa.arc");
            case 7:
                return Unk_14b1a60_Path(file, "_kor.arc");
            case 8:
                return Unk_14b1a60_Path(file, "_sch.arc");
            case 9:
                return Unk_14b1a60_Path(file, "_tch.arc");
        }
    }
    return Unk_14b1a60_Path(static_cast<Unk_23f4660_Name&&>(file));
}
