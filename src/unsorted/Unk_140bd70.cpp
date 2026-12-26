// Scope: common
//
// A name read from a script's bytes, and past it when it's told to. Placeholder names: rename
// once the class is known.
#include <string.h>

#include "unsorted/Unk_23f4660.h"

Unk_23f4660_Name Unk_76d0d0(const char* path);

struct Unk_140bd70_Self {
    u8 _0[0x178];
    const char* field_178;
    u8 _180[0x68];
    char field_1e8[0x100];
};
PKMN_OFFSET_ASSERT(Unk_140bd70_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_140bd70_Self, field_1e8, 0x1e8);
static inline void Unk_140bd70_Assign(Unk_23f4660_Name& to, Unk_23f4660_Name&& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    to.field_20 = from.field_20;
    from.field_20 = nullptr;
    to.field_28 = from.field_28;
    if (to.field_18) {
        if (to.field_0)
            static_cast<Unk_239a458*>(to.field_0)->vf5();
        Unk_239a418* object = from.field_0;
        from.field_0 = nullptr;
        to.field_0 = object;
    } else {
        to.field_0 = from.field_0;
    }
}

// 0x710140bd70 (Sword), 0x710140bda0 (Shield)
void Unk_140bd70(u64 a0, void* a1, bool a2) {
    Unk_140bd70_Self* self = reinterpret_cast<Unk_140bd70_Self*>(a0);
    memcpy(self->field_1e8, self->field_178, sizeof(self->field_1e8));
    Unk_140bd70_Assign(*static_cast<Unk_23f4660_Name*>(a1), Unk_76d0d0(self->field_1e8));
    if (a2)
        self->field_178 += sizeof(self->field_1e8);
}
