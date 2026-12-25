// Scope: common
//
// The value of the script variable that replaces an area's file, from the path
// ("/a_<area>/"); 0 without one. Placeholder names: rename once the functions
// are known.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_135a9a0_Self;
struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
bool Unk_135a9a0(Unk_135a9a0_Self* self, const u64& key);
s32 Unk_135a760(void* self, u64 key);

// 0x7100c76dc0
s32 Unk_c76dc0(const char* path) {
    const char* start = strstr(path, "/a_");
    if (start == nullptr)
        return 0;
    char area[0x40];
    char* out = area;
    for (const char* p = start + 1; *p != '/'; ++p)
        *out++ = toupper(*p);
    *out = '\0';
    char name[0x80];
    snprintf(name, sizeof(name), "SYS_WORK_%s_REPLACE", area);
    const u64 key = Unk_5cfaf0_Name::Hash(name);
    Unk_239a418_Ref<Unk_239a418> work(Unk_24ba4e0->field_1b8);
    if (!Unk_135a9a0(reinterpret_cast<Unk_135a9a0_Self*>(work.m_ptr), key))
        return 0;
    return Unk_135a760(work.m_ptr, key);
}
