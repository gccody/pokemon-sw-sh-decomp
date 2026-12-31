// Scope: common
//
// Takes what a dish was cooked with out of the bag: the player's own ten ingredients and the
// dish's main one. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2432458;
bool Unk_1367100(Unk_2432458* items, u16 item, u16 count, bool arg3);
u64 Unk_1061810(u64 self);
s32 Unk_117a970(void* players, u64 id);
extern u64 Unk_27d1048;

struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1d8, 0x1d8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// What one player put in.
struct Unk_11f3f20_Dish {
    u32 field_0;
    u32 field_4[10];
    u32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_11f3f20_Dish, 0x30);

struct Unk_11f3f20_Players {
    u8 _0[0x80];
    Unk_11f3f20_Dish field_80[4];
};
PKMN_OFFSET_ASSERT(Unk_11f3f20_Players, field_80, 0x80);

struct Unk_11f3f20_Self {
    u8 _0[0x110];
    Unk_11f3f20_Players field_110;
    u8 _250[0x5f1 - 0x250];
    bool field_5f1;  // whether it was done
};
PKMN_OFFSET_ASSERT(Unk_11f3f20_Self, field_5f1, 0x5f1);

namespace {
inline void Unk_Use(const u32& item) {
    const Unk_239a418_Ref2<Unk_239a418> bag = Unk_24ba4e0->field_1d8;
    Unk_1367100(reinterpret_cast<Unk_2432458*>(bag.m_ptr), item, 1, true);
}
}  // namespace

// 0x71011f3f20 (Shield 0x71011f3f50)
void Unk_11f3f20(Unk_11f3f20_Self* self) {
    if (self->field_5f1)
        return;
    self->field_5f1 = true;
    const u64 session = Unk_27d1048;
    const s32 index = Unk_117a970(&self->field_110, Unk_1061810(session));
    for (const u32& item : self->field_110.field_80[index].field_4) {
        if (item != 0)
            Unk_Use(item);
    }
    const u32 last = self->field_110.field_80[index].field_0;
    if (last != 0)
        Unk_Use(last);
}
