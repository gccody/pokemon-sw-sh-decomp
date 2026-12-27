// Scope: common
//
// The Pokedex's search of a place: which Pokemon come there (0x7101519a20). Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_cb27f0.h"

struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref2<Unk_239a418> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba5a8_Holder {
    u8 _0[0x790];
    Unk_239a418_Ref2<Unk_239a418> field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Holder, field_790, 0x790);

struct Unk_1519a20_Self {
    u8 _0[0x170];
    Unk_cb4230_Found field_170[400];
};
PKMN_OFFSET_ASSERT(Unk_1519a20_Self, field_170, 0x170);

u32 Unk_12fa520(u32 poke);
bool Unk_137a290(u64 dex, u32 poke);
u32 Unk_d62e30(u64 place);

namespace {

// The bit of a kind of weather in the Pokedex's order.
inline u32 Index(u32 i) {
    switch (i) {
        case 4:
            return 6;
        case 5:
            return 4;
        case 6:
            return 5;
    }
    return i;
}

inline Unk_239a418_Ref2<Unk_239a418> Places() {
    Unk_239a418_Ref2<Unk_239a418> holder = Unk_24ba5a8->field_90;
    return reinterpret_cast<const Unk_24ba5a8_Holder*>(holder.m_ptr)->field_790;
}
inline u64 Dex() {
    return reinterpret_cast<u64>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f8).Get());
}

}  // namespace

// Fills the list with the Pokemon of a place that come in its weather. The Pokedex decides which of
// them count unless all are asked for.
// 0x7101519a20
u32 Unk_1519a20(Unk_1519a20_Self* self, u64 place, bool all) {
    for (u32 i = 0; i < 400; ++i)
        self->field_170[i] = Unk_cb4230_Found();
    const u32 kind = Unk_d62e30(place);
    u32 weather = 0x600;
    if (kind < 9)
        weather += 1 << kind;
    Unk_239a418_Ref2<Unk_239a418> places = Places();
    u32 count = Unk_cb3fe0(places.m_ptr, place, self->field_170, 400);
    count += Unk_cb4bc0(places.m_ptr, place, self->field_170, 400);
    for (s32 i = 0; i < (s32)count; ++i) {
        const u32 mask = self->field_170[i].field_8;
        u32 result = mask & 0x600;
        for (u32 j = 0; j < 9; ++j) {
            if (mask & 1 << j)
                result |= 1 << Index(j);
        }
        self->field_170[i].field_8 = result;
    }
    const u64 dex = Dex();
    if (count != 0) {
        if (all) {
            for (u32 i = 0; i < count;) {
                if (Unk_12fa520(self->field_170[i].field_0) != 0 &&
                    (self->field_170[i].field_8 & weather)) {
                    ++i;
                } else {
                    --count;
                    for (u32 j = i; j < count; ++j)
                        self->field_170[j] = self->field_170[j + 1];
                }
            }
        } else {
            for (u32 i = 0; i < count;) {
                if (Unk_12fa520(self->field_170[i].field_0) != 0 &&
                    (self->field_170[i].field_8 & weather) &&
                    Unk_137a290(dex, self->field_170[i].field_0)) {
                    ++i;
                } else {
                    --count;
                    for (u32 j = i; j < count; ++j)
                        self->field_170[j] = self->field_170[j + 1];
                }
            }
        }
    }
    return count;
}
