// Scope: common
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_bf3b50(void* mount, void* path);

// 0x7100bf3a10
Unk_5e20_Path Unk_bf3a10(void* self) {
    const char* const& path = *static_cast<const char* const*>(self);
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_bf3b50(const_cast<char*>(Unk_239a578), self), false);
    return Unk_5e20_Path(path);
}
