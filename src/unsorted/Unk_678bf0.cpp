// Scope: common
#include <stdio.h>
#include <string.h>

#include "unsorted/Unk_678bf0.h"

// 0x7100678bf0
u32 Unk_678bf0_Self::Unk_678bf0(const char* name,
                                u32 mode,
                                Unk_678bf0_Flags* flags,
                                bool* sync,
                                Unk_678bf0_File* file) {
    if (mode == 0 && flags) {
        switch (flags->field_0) {
            case 0:
                if (flags->field_4 != 0)
                    break;
                for (Unk_678bf0_Package* package = field_340; package; package = package->field_8) {
                    const u64 table = reinterpret_cast<u64>(package->field_10);
                    const Unk_67a6e0_Entry* entry = static_cast<const Unk_67a6e0_Entry*>(Unk_67a6e0(
                        package->field_10, Unk_67aa60(table, const_cast<char*>(name)), flags));
                    if (entry) {
                        Fill(package, *entry, file);
                        *sync = true;
                        return 1;
                    }
                }
                break;
            case 1:
                for (Unk_678bf0_Package* package = field_340; package; package = package->field_8) {
                    const u64 table = reinterpret_cast<u64>(package->field_10);
                    const Unk_67a830_Entry* entry =
                        reinterpret_cast<const Unk_67a830_Entry*>(Unk_67a830(
                            package->field_10, Unk_67ab00(table, const_cast<char*>(name)), flags));
                    if (entry) {
                        Fill(package, *entry, file);
                        *sync = true;
                        return 1;
                    }
                }
        }
    }
    return Unk_67b270(name, mode, flags, sync, file);
}

// 0x7100678d70
u32 Unk_678bf0_Self::Unk_678d70(u32 id,
                                u32 mode,
                                Unk_678bf0_Flags* flags,
                                bool* sync,
                                Unk_678bf0_File* file) {
    const bool number = flags != nullptr && mode == 0 && flags->field_0 == 0;
    if (number) {
        for (Unk_678bf0_Package* package = field_340; package; package = package->field_8) {
            const Unk_67a6e0_Entry* entry =
                static_cast<const Unk_67a6e0_Entry*>(Unk_67a6e0(package->field_10, id, flags));
            if (entry) {
                Fill(package, *entry, file);
                *sync = true;
                return 1;
            }
        }
    } else if (flags->field_0 == 1) {
        for (Unk_678bf0_Package* package = field_340; package; package = package->field_8) {
            char name[0x14];
            snprintf(name, sizeof(name), "%u.wem", id);
            const Unk_67a830_Entry* entry = reinterpret_cast<const Unk_67a830_Entry*>(
                Unk_67a830(package->field_10,
                           Unk_67ab00(reinterpret_cast<u64>(package->field_10), name), flags));
            if (entry) {
                Fill(package, *entry, file);
                *sync = true;
                return 1;
            }
        }
    }
    return Unk_67b430(id, mode, flags, sync, file);
}

inline u32 Unk_Module(nn::Result result) {
    return result.field_0 & 0x1ff;
}
inline u32 Unk_Description(nn::Result result) {
    return result.field_0 >> 9 & 0x1fff;
}
inline bool Unk_Is(nn::Result result, u32 description) {
    return Unk_Module(result) == 2 && Unk_Description(result) == description;
}
inline bool Unk_IsNotFound(nn::Result result) {
    return Unk_Is(result, 1);
}

inline u32 Unk_678bf0_Self::Open(const char* path, u32 mode, Unk_678bf0_File* file) {
    if (mode == 0) {
        if (!nn::fs::OpenFile(&file->field_18, path, 1).IsSuccess())
            return 2;
        nn::fs::GetFileSize(&file->field_0, file->field_18);
    } else if (mode == 1 || mode == 2) {
        nn::Result result = nn::fs::CreateFile(path, 0);
        if (Unk_IsNotFound(result))
            return 0x24;
        if (!Unk_Is(result, 2) && !Unk_Is(result, 7) && Unk_Module(result) == 2 &&
            Unk_Description(result) >= 30 && Unk_Description(result) < 46)
            return 2;
        result = nn::fs::OpenFile(&file->field_18, path, 6);
        if (Unk_IsNotFound(result))
            return 0x42;
        if (!result.IsSuccess())
            return 2;
        file->field_0 = 0;
    } else {
        return 2;
    }
    file->field_8 = 0;
    file->field_c = 0;
    file->field_10 = reinterpret_cast<void*>(static_cast<u64>(mode));
    file->field_20 = field_324;
    return 1;
}

// Its backslashes, as slashes.
inline void Unk_Slashes(char* path) {
    for (u64 i = 0; strlen(path) > i; ++i) {
        if (path[i] == '\\')
            path[i] = '/';
    }
}

// 0x710067b270
u32 Unk_678bf0_Self::Unk_67b270(const char* name,
                                u32 mode,
                                Unk_678bf0_Flags* flags,
                                bool* sync,
                                Unk_678bf0_File* file) {
    if (!*sync && field_328) {
        file->field_0 = 0;
        file->field_8 = 0;
        file->field_20 = field_324;
        file->field_10 = nullptr;
        file->field_c = 0;
        return 1;
    }
    *sync = true;
    char path[0x104];
    if (Unk_67abd0(&field_10, const_cast<char*>(name), flags, mode, path) != 1)
        return 2;
    Unk_Slashes(path);
    return Open(path, mode, file);
}

// 0x710067b430
u32 Unk_678bf0_Self::Unk_67b430(u32 id,
                                u32 mode,
                                Unk_678bf0_Flags* flags,
                                bool* sync,
                                Unk_678bf0_File* file) {
    if (!*sync && field_328) {
        file->field_0 = 0;
        file->field_8 = 0;
        file->field_20 = field_324;
        file->field_10 = nullptr;
        file->field_c = 0;
        return 1;
    }
    *sync = true;
    char path[0x104];
    if (field_10.Unk_67adc0(id, flags, mode, path) != 1)
        return 2;
    return Open(path, mode, file);
}
