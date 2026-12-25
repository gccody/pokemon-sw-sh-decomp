// Scope: common
#include <cstring>

#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_c470e0(void* mount, void* path);

// 0x7100c46830
Unk_5e20_Path Unk_c46830(const char* const& path) {
    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
        return Unk_5e20_Path(
            Unk_c470e0(const_cast<char*>(Unk_239a578), const_cast<const char**>(&path)), false);
    return Unk_5e20_Path(path);
}
