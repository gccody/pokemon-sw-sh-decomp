// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebd0;
struct Unk_14eebe0;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_ef3c90_Self_5d0;
struct Unk_ef3c90_Self_5f0;
struct Unk_ef3c90_Self {
    u64 _0[0xba];
    Unk_ef3c90_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x8];
    void* field_5e8;
    Unk_ef3c90_Self_5f0* field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self, field_690, 0x690);
struct Unk_ef3c90_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef3c90_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef3c90_S0, field_0, 0x0);
struct Unk_ef3c90_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef3c90_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef3c90_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ef3c90_Self_5f0, field_e0, 0xe0);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u8 Unk_eefa60(s32, u8);
void Unk_ef4340(void*, bool, bool);

// 0x7100ef3c90
void Unk_ef3c90(void* a0) {
    Unk_ef3c90_Self* self = static_cast<Unk_ef3c90_Self*>(a0);
    u32 r0 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(self->field_5e8));
    u32 r1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8));
    u64 v0 = static_cast<u64>(r1 + r0);
    u64 v1 = static_cast<Unk_ef3c90_S0*>(self->field_5f0->field_e0)[v0].field_0;
    bool v2;
    if (v1 == reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(
                  Unk_eefa60(self->field_5dc, self->field_5d0->field_1f8->field_58))) {
        v2 = false;
    } else {
        if (self->field_690 != 0) {
            v2 = self->field_5dc != 1;
        } else {
            v2 = true;
        }
    }
    u8 r2 = Unk_eefa60(self->field_5dc, self->field_5d0->field_1f8->field_58);
    u64 v3 = reinterpret_cast<Unk_ItemsAt<u64, 0x638>*>(self)->Unk_At(r2);
    u64 v4 = reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(
        Unk_eefa60(self->field_5dc, self->field_5d0->field_1f8->field_58));
    u8 v5 = self->field_690;
    u32 v6 = self->field_5dc;
    s32 v7 = v3 != v4 & (v5 == 0 | v6 != 1);
    bool v8;
    if (v6 == 1) {
        v8 = (v7 & reinterpret_cast<Unk_ItemsAt<u64, 0x638>*>(self)->Unk_At(Unk_eefa60(
                       1, self->field_5d0->field_1f8->field_58)) != 0xd009f2ab0d98b2d7) != 0;
    } else {
        v8 = v7 != 0;
    }
    Unk_ef4340(self, v2, v8);
}
