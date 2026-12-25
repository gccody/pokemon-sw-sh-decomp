// Scope: common
//
// The path of a file that may have a copy for each language (0x71014b1a60): the copy's name ends
// with the language's.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d260_Path.h"

Unk_d0c0_String Unk_14b2930(void*, void*, void*);
Unk_d0c0_String Unk_14b29e0(void*, void*, void*);
Unk_d0c0_String Unk_14b2a90(void*, void*);

template <>
Unk_5e20_Path Unk_d260<Unk_14b2930, Unk_14b29e0, Unk_14b2a90>(char* const& path,
                                                              const char* extension,
                                                              u32 kind);

Unk_23f4660_Name Unk_c46830(const char* const& path);

using Unk_14b1a60_Path = Unk_d260_Path<Unk_14b2930, Unk_14b29e0, Unk_14b2a90>;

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
