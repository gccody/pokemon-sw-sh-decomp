// Scope: common
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_793c70(const char* mount, const Unk_d0c0_String& path);

// 0x7100793480
Unk_5e20_Path Unk_793480(void* self) {
    const Unk_d0c0_String& path = *static_cast<const Unk_d0c0_String*>(self);
    const char* chars = Unk_5e20_Chars(path);
    if (strncmp(chars, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(Unk_793c70(Unk_239a578, path), false);
    return Unk_5e20_Path(chars);
}
