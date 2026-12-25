// Scope: common
//
// The paths of the message files in a language: a file's texts (0x710130b6b0) and its table
// (0x710130be10).
// Placeholder names: rename once the classes are known.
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

// A string's hash and characters.
struct Unk_11069b0_String;

using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);

Unk_d0c0_String Unk_d510(void*, void*, void*);
Unk_d0c0_String Unk_d5c0(void*, void*, void*);
Unk_d0c0_String Unk_d670(void*, void*);
Unk_d0c0_String Unk_130c4d0(void*, void*, void*);
Unk_d0c0_String Unk_130c580(void*, void*, void*);
Unk_d0c0_String Unk_130c630(void*, void*);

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
// A path with its extension replaced (the same).
template <Unk_d260_Join3 JoinMount, Unk_d260_Join3 JoinDrive, Unk_d260_Join2 Join>
Unk_5e20_Path Unk_d260(char* const& path, const char* extension, u32 kind);
template <>
Unk_5e20_Path Unk_d260<Unk_130c4d0, Unk_130c580, Unk_130c630>(char* const& path,
                                                              const char* extension,
                                                              u32 kind);

Unk_23f4660_Name Unk_130b950(const char* path);
Unk_23f4660_Name Unk_130ba80(const char* path);
Unk_23f4660_Name Unk_130bbb0(const char* path);
Unk_23f4660_Name Unk_130bce0(const char* path);
Unk_23f4660_Name Unk_5e41e0(const char* path);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

// The present language.
extern u32 Unk_27ef2cc __attribute__((visibility("hidden")));

// Moves a path into another: its string object is taken from the source
// only when the path has characters, else both point to it.
inline void Unk_130b6b0_Assign(Unk_23f4660_Name& path, Unk_23f4660_Name&& other) {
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

// A path with its extension replaced: empty for one without characters.
inline Unk_5e20_Path Unk_130be10_Replace(const Unk_23f4660_Name& path, const char* extension) {
    if (path.field_18 == 0)
        return Unk_5e20_Path();
    char* chars =
        const_cast<char*>(Unk_793990_CStr(reinterpret_cast<const Unk_d0c0_String&>(path)));
    return Unk_d260<Unk_130c4d0, Unk_130c580, Unk_130c630>(chars, extension, path.field_28);
}

// 0x710130b6b0
Unk_5e20_Path Unk_130b6b0(void* name, u32 language) {
    if (language == 10)
        language = Unk_27ef2cc;
    Unk_23f4660_Name directory;
    switch (language) {
        default:
            Unk_130b6b0_Assign(directory, Unk_5e41e0("bin/message/JPN/"));
            break;
        case 1:
            Unk_130b6b0_Assign(directory, Unk_130b950("bin/message/JPN_KANJI/"));
            break;
        case 2:
            Unk_130b6b0_Assign(directory, Unk_130ba80("bin/message/English/"));
            break;
        case 3:
            Unk_130b6b0_Assign(directory, Unk_130bbb0("bin/message/French/"));
            break;
        case 4:
            Unk_130b6b0_Assign(directory, Unk_130ba80("bin/message/Italian/"));
            break;
        case 5:
            Unk_130b6b0_Assign(directory, Unk_130bbb0("bin/message/German/"));
            break;
        case 6:
            Unk_130b6b0_Assign(directory, Unk_130ba80("bin/message/Spanish/"));
            break;
        case 7:
            Unk_130b6b0_Assign(directory, Unk_130bbb0("bin/message/Korean/"));
            break;
        case 8:
            Unk_130b6b0_Assign(directory, Unk_130bce0("bin/message/Simp_Chinese/"));
            break;
        case 9:
            Unk_130b6b0_Assign(directory, Unk_130bce0("bin/message/Trad_Chinese/"));
            break;
    }
    return Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(reinterpret_cast<const Unk_5e20_Path&>(directory),
                                                  *static_cast<const Unk_5cfaf0_Name*>(name), "");
}

// 0x710130be10
Unk_5e20_Path Unk_130be10(void* name, u32 language) {
    Unk_23f4660_Name path = Unk_8c2c10(*static_cast<const Unk_11069b0_String*>(name));
    Unk_5e20_Path table = Unk_130be10_Replace(path, ".tbl");
    return Unk_130b6b0(&table.field_8, language);
}
