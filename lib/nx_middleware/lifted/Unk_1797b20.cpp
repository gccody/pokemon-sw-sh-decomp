// Scope: common
// ui2d: two objects that keep a copy of a name (cut at their buffer's size).
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

static inline int Unk_1797b20_Copy(char* to, const char* from, int size) {
    const char* p = from;
    int left = size;
    while (--left != 0 && *p != '\0') {
        *to++ = *p++;
    }
    *to = '\0';
    if (*p != '\0') {
        ++p;
        while (*p++ != '\0') {
        }
    }
    return static_cast<int>(p - from);
}

struct Unk_1797b20_T {
    u8 _0[0x40];
    char field_40[0x40];
    u8 _80[0x48];
    void* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1797b20_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1797b20_T, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1797b20_T, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1797b20_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1797b20_T, field_e0, 0xe0);

bool Unk_1799720(void*, void*);
struct Unk_179ab70_Entry : Unk_179cc10_ListNode {
    char field_10[0x80];
    u64 field_90;
    bool field_98;
    Unk_179ab70_Entry() : field_90(0), field_98(false) {}
};
PKMN_OFFSET_ASSERT(Unk_179ab70_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179ab70_Entry, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179ab70_Entry, field_98, 0x98);

// 0x710179ab70
void Unk_179ab70(void* a0, void* a1, u64 a2, bool a3) {
    Unk_179cc10_List* self = static_cast<Unk_179cc10_List*>(a0);
    const char* name = static_cast<const char*>(a1);
    void* memory = Unk_179cd10(sizeof(Unk_179ab70_Entry));
    Unk_179ab70_Entry* entry = memory != nullptr ? new (memory) Unk_179ab70_Entry : nullptr;
    if (entry == nullptr)
        return;
    Unk_1797b20_Copy(entry->field_10, name, sizeof(entry->field_10));
    entry->field_90 = a2;
    entry->field_98 = a3;
    self->push_back(entry);
}

// 0x7101797b20
bool Unk_1797b20(void* a0, void* a1, void* a2, u64 a3, u64 a4, u64 a5) {
    Unk_1797b20_T* self = static_cast<Unk_1797b20_T*>(a0);
    const char* name = static_cast<const char*>(a2);
    if (!Unk_1799720(reinterpret_cast<u8*>(self) + 8, a1))
        return false;
    Unk_1797b20_Copy(self->field_40, name, sizeof(self->field_40));
    self->field_c8 = a1;
    self->field_d0 = a3;
    self->field_d8 = a4;
    self->field_e0 = a5;
    return true;
}

