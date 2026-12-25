// Scope: common
#include <stdio.h>
#include <string.h>

#include "unsorted/Unk_678bf0.h"

// Copies as much of a string as fits.
inline void Unk_Copy(char* to, const char* from, size_t size, size_t length) {
    ++length;
    if (length >= size - 1)
        length = size - 1;
    strncpy(to, from, length);
    to[length] = '\0';
}
// How many characters still fit.
inline size_t Unk_Left(const char* to, size_t size) {
    return static_cast<int>(size - strlen(to) - 1);
}
// Appends as much of a string as fits.
inline void Unk_Append(char* to, const char* from, size_t size, size_t length) {
    const size_t left = Unk_Left(to, size);
    const size_t count = static_cast<int>(length);
    strncat(to, from, left < count ? left : count);
}

// 0x710067adc0
u32 Unk_67adc0_Paths::Unk_67adc0(u32 id, const Unk_678bf0_Flags* flags, u32 mode, char* path) {
    if (!flags || flags->field_0 > 1)
        return 2;
    size_t length = strlen(field_8);
    Unk_Copy(path, field_8, 0x104, length);
    if (flags->field_4 == 0) {
        const size_t directory = strlen(field_10c);
        length += directory;
        if (length >= 0x104)
            return 2;
        Unk_Append(path, field_10c, 0x104, directory);
    } else {
        const size_t directory = strlen(field_210);
        length += directory;
        if (length >= 0x104)
            return 2;
        Unk_Append(path, field_210, 0x104, directory);
    }
    if (flags->field_18) {
        const size_t language = strlen(reinterpret_cast<const char*>(Unk_3f83b0_get()));
        if (language > 0) {
            length += language + 1;
            if (length >= 0x104)
                return 2;
            const char* name = reinterpret_cast<const char*>(Unk_3f83b0_get());
            const size_t left = Unk_Left(path, 0x104);
            const size_t count = static_cast<int>(strlen(name));
            strncat(path, name, left < count ? left : count);
            Unk_Append(path, "/", 0x104, 1);
        }
    }
    if (length + 0xf <= 0x104) {
        path += length;
        if (flags->field_4 == 0)
            snprintf(path, 0xf, "%u.bnk", id);
        else
            snprintf(path, 0xf, "%u.wem", id);
        return 1;
    }
    return 2;
}
