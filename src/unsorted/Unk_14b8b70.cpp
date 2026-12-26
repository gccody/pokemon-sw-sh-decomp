// Scope: common
//
// The path to a file of the strings the lists are sorted by, in the language's directory (as
// src/unsorted/Unk_130b6b0.cpp's for the messages). Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_793990.h"

// A path as src/unsorted/Unk_5e20.h has it, a string and its name, let go of as
// Unk_23f4660_Name is.
class Unk_5e20_Path {
public:
    Unk_5e20_Path() {}
    ~Unk_5e20_Path() { reinterpret_cast<Unk_23f4660_Name*>(this)->Reset(); }

    struct Name {
        u64 field_0 = 0xcbf29ce484222645;
        const char* field_8 = "";
        u64 field_10 = 0;
        Unk_239a418* field_18 = nullptr;
    };
    Unk_239a418* field_0 = nullptr;
    Name field_8;
    u32 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_5e20_Path, 0x30);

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
template <>
Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path& path,
                                                     const Unk_5cfaf0_Name& name,
                                                     const char (&extension)[1]);
Unk_23f4660_Name Unk_14b8e00(const char* path);
Unk_23f4660_Name Unk_14b8f30(const char* path);
Unk_23f4660_Name Unk_965df0(const char* path);
Unk_23f4660_Name Unk_9b2290(const char* path);
extern void* Unk_24ba5d8;
u32 Unk_7c2b60(void* language);

// Moves a path into another: its string object is taken from the source
// only when the path has characters, else both point to it.
inline void Unk_14b8b70_Assign(Unk_23f4660_Name& path, Unk_23f4660_Name&& other) {
    path.Reset();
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

// 0x71014b8b70
Unk_5e20_Path Unk_14b8b70(u64 self, void* name, u32 language) {
    if (language == 10)
        language = Unk_7c2b60(Unk_24ba5d8);
    Unk_23f4660_Name directory;
    switch (language) {
        default:
            Unk_14b8b70_Assign(directory, Unk_965df0("bin/appli/sort_string/jpn/"));
            break;
        case 2:
            Unk_14b8b70_Assign(directory, Unk_14b8e00("bin/appli/sort_string/English/"));
            break;
        case 3:
            Unk_14b8b70_Assign(directory, Unk_14b8f30("bin/appli/sort_string/French/"));
            break;
        case 4:
            Unk_14b8b70_Assign(directory, Unk_14b8e00("bin/appli/sort_string/Italian/"));
            break;
        case 5:
            Unk_14b8b70_Assign(directory, Unk_14b8f30("bin/appli/sort_string/German/"));
            break;
        case 6:
            Unk_14b8b70_Assign(directory, Unk_14b8e00("bin/appli/sort_string/Spanish/"));
            break;
        case 7:
            Unk_14b8b70_Assign(directory, Unk_14b8f30("bin/appli/sort_string/Korean/"));
            break;
        case 8:
            Unk_14b8b70_Assign(directory, Unk_9b2290("bin/appli/sort_string/Simp_Chinese/"));
            break;
        case 9:
            Unk_14b8b70_Assign(directory, Unk_9b2290("bin/appli/sort_string/Trad_Chinese/"));
            break;
    }
    return Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(reinterpret_cast<const Unk_5e20_Path&>(directory),
                                                  *static_cast<const Unk_5cfaf0_Name*>(name), "");
}
