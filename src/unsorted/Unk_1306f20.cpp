// Scope: common
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_1307aa0(void* mount, void* path);

// 0x7101306f20
Unk_5e20_Path Unk_1306f20(const Unk_5cfad0_Literal& path) {
    if (strncmp(path.field_8, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(
            Unk_1307aa0(const_cast<char*>(Unk_239a578), const_cast<Unk_5cfad0_Literal*>(&path)),
            false);
    return Unk_5e20_Path(path.field_8);
}
