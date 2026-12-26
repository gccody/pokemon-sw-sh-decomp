// Scope: common
// 0x710084f190: gathers the empty places of the battle's sides.
#include "unsorted/unk_82e410/Unk_802dd0.h"

u8 Unk_803390(const Unk_802dd0_Self* self, u8 kind, u8* out);

struct Unk_84f190_Places {
    u8 _0[0x8];
    u8 field_8[5];
    u8 field_d;

    void Unk_Add(u8 place) {
        for (u32 i = 0; i < field_d; i++) {
            if (field_8[i] == place)
                return;
        }
        field_8[field_d] = place;
        field_d++;
    }
};
PKMN_OFFSET_ASSERT(Unk_84f190_Places, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84f190_Places, field_d, 0xd);

// 0x710084f190
void Unk_84f190(void* places_, void* self_) {
    Unk_84f190_Places* places = static_cast<Unk_84f190_Places*>(places_);
    const Unk_802dd0_Self* self = static_cast<const Unk_802dd0_Self*>(self_);
    for (u32 kind = 0; kind < 5; kind++) {
        u8 found[5];
        u8 count = Unk_803390(self, kind, found);
        for (u32 i = 0; i < count; i++)
            places->Unk_Add(found[i]);
    }
}
