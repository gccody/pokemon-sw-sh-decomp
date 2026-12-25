// Scope: common
#include <cstring>

#include "unsorted/Unk_5e20.h"

// A string's hash and characters.
struct Unk_11069b0_String {
    u64 field_0;
    const char* field_8;
};
Unk_d0c0_String Unk_8c2f40(void* mount, void* path);

// 0x71008c2c10
Unk_5e20_Path Unk_8c2c10(const Unk_11069b0_String& path) {
    if (strncmp(path.field_8, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(
            Unk_8c2f40(const_cast<char*>(Unk_239a578), const_cast<Unk_11069b0_String*>(&path)),
            false);
    return Unk_5e20_Path(path.field_8);
}
