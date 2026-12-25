#pragma once
// A path with its extension replaced (src/unsorted/Unk_ceb0.cpp has the function's copies), made
// in place as src/unsorted/Unk_c49fc0_Path.h's: empty for a path without characters. Placeholder
// names: rename once the class is known.
#include <new>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e20.h"

// Moves a path's fields into another that's been reset: its string object is taken from the source
// only when the path has characters, else both point to it.
inline void Unk_d260_Move(Unk_23f4660_Name& path, Unk_23f4660_Name&& other) {
    path.field_8 = other.field_8;
    path.field_10 = other.field_10;
    path.field_18 = other.field_18;
    path.field_20 = other.field_20;
    other.field_20 = nullptr;
    path.field_28 = other.field_28;
    Unk_239a418* object;
    if (path.field_18 != 0) {
        Unk_23f4660_Name::Release(path.field_0);
        object = other.field_0;
        other.field_0 = nullptr;
    } else {
        object = other.field_0;
    }
    path.field_0 = object;
}

using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);

template <Unk_d260_Join3 JoinMount, Unk_d260_Join3 JoinDrive, Unk_d260_Join2 Join>
Unk_5e20_Path Unk_d260(char* const& path, const char* extension, u32 kind);

template <Unk_d260_Join3 JoinMount, Unk_d260_Join3 JoinDrive, Unk_d260_Join2 Join>
struct Unk_d260_Path {
    Unk_d260_Path(const Unk_23f4660_Name& path, const char* extension) {
        if (path.field_18 == 0) {
            new (this) Unk_23f4660_Name;
        } else {
            char* chars =
                const_cast<char*>(Unk_5e20_Chars(reinterpret_cast<const Unk_d0c0_String&>(path)));
            new (this) Unk_5e20_Path(
                Unk_d260<JoinMount, JoinDrive, Join>(chars, extension, path.field_28));
        }
    }
    // Another path, moved.
    explicit Unk_d260_Path(Unk_23f4660_Name&& other) {
        Unk_d260_Move(*new (this) Unk_23f4660_Name, static_cast<Unk_23f4660_Name&&>(other));
    }
    ~Unk_d260_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
