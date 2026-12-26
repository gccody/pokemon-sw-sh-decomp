#pragma once
// The path to a file a graph of motions needs. Placeholder names.
#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e20.h"

using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);
Unk_d0c0_String Unk_d510(void*, void*, void*);
Unk_d0c0_String Unk_d5c0(void*, void*, void*);
Unk_d0c0_String Unk_d670(void*, void*);

// The path to a file in the path's directory (src/unsorted/Unk_ceb0.cpp).
template <Unk_d260_Join3 JoinMount,
          Unk_d260_Join3 JoinDrive,
          Unk_d260_Join2 Join,
          class Name,
          size_t Size>
Unk_5e20_Path Unk_ceb0(const Unk_5e20_Path& path, const Name& name, const char (&extension)[Size]);

// A path that a file is loaded with, let go of once it is.
struct Unk_5be980_Path {
    template <class Name>
    Unk_5be980_Path(const Unk_5e20_Path& directory, const Name& name) {
        new (this) Unk_5e20_Path(Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(directory, name, ""));
    }
    ~Unk_5be980_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_5be980_Path, 0x30);
