// Scope: common
#include <types.h>
struct Unk_23b7ea8;
struct Unk_892490;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_891e00_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_891e00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_891e00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_891e00_Self, field_104, 0x104);
u16 Unk_892490_getField8(const Unk_892490*);
void Unk_892400(Unk_23b7ea8*, const Unk_23b7ea8*);

struct Unk_891e00_Item {
    u8 _0[0x2728];
};
struct Unk_891e00_X {
    u8 _0[0xa0];
    Unk_891e00_Item* field_a0;
    u8 _a8[0x58];
    u32 field_100;
    u32 field_104;
};
static inline Unk_891e00_Item* Unk_891e00_at(Unk_891e00_X* self, u32 i) {
    return reinterpret_cast<Unk_891e00_Item*>(self->field_a0) + i;
}
static inline Unk_891e00_Item* Unk_891e00_find(Unk_891e00_X* self, u16 id) {
    for (u32 i = 0; i < self->field_100; ++i) {
        if (Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(Unk_891e00_at(self, i))) !=
                0 &&
            Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(Unk_891e00_at(self, i))) ==
                id) {
            return Unk_891e00_at(self, i);
        }
    }
    return nullptr;
}
// 0x7100891e00
void Unk_891e00(void* a0, void* a1) {
    Unk_891e00_X* self = reinterpret_cast<Unk_891e00_X*>(a0);
    if (Unk_891e00_find(self, Unk_892490_getField8(static_cast<const Unk_892490*>(a1))) !=
        nullptr) {
        return;
    }
    Unk_892400(reinterpret_cast<Unk_23b7ea8*>(Unk_891e00_at(self, self->field_104)),
               static_cast<const Unk_23b7ea8*>(a1));
    self->field_104 = (self->field_104 + 1) % self->field_100;
}
