// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_7b3490_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7b3490_Local68, field_30, 0x30);
struct Unk_7b3490_Self_a0;
struct Unk_7b3490_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    u32 field_88;
    u8 _8c[0x14];
    Unk_7b3490_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7b3490_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b3490_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b3490_Self, field_a0, 0xa0);
struct Unk_1f0dde8_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f0dde8_Data, field_30, 0x30);
struct Unk_7b3490_Self_a0 {
    u64 _0[0xc8];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_7b3490_Self_a0, field_640, 0x640);
bool Unk_7a1ae0(void*);
bool Unk_7a1af0(void*);
void Unk_7a2550(void*, void*, u32);
void Unk_7a27c0(void*, u32);
void Unk_7a28c0(void*, u32);
extern Unk_1f0dde8_Data Unk_1f0dde8 __attribute__((visibility("hidden")));

// 0x71007b3490
void Unk_7b3490(void* a0) {
    Unk_7b3490_Self* self = static_cast<Unk_7b3490_Self*>(a0);
    u64 v0 = Unk_1f0dde8.field_10;
    u64 v1 = Unk_1f0dde8.field_18;
    Unk_7b3490_Local68 l0;
    l0.field_10 = v0;
    u64 v2 = Unk_1f0dde8.field_0;
    u64 v3 = Unk_1f0dde8.field_8;
    l0.field_18 = v1;
    l0.field_0 = v2;
    l0.field_8 = v3;
    l0.field_30 = Unk_1f0dde8.field_30;
    u64 v4 = Unk_1f0dde8.field_20;
    u64 v5 = Unk_1f0dde8.field_28;
    l0.field_20 = v4;
    l0.field_28 = v5;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = 0x300000002;
    Unk_7b3490_Self_a0* p0 = self->field_a0;
    if (reinterpret_cast<Unk_ItemsAt<u32, 0x64c>*>(p0)->Unk_At(p0->field_640) == 5) {
        l0.field_0 = 0x5d35bdd8a373d7ff;
        self->field_80 = 6;
    }
    u32 v6;
    if (Unk_7a1ae0(p0)) {
        l0.field_10 = 0x5d35bcd8a373d64c;
        self->field_88 = 4;
        v6 = 3;
    } else {
        v6 = 2;
    }
    u32 v7;
    if (Unk_7a1af0(self->field_a0)) {
        reinterpret_cast<u64*>(&l0)[v6] = 0x5d35bad8a373d2e6;
        reinterpret_cast<Unk_ItemsAt<u32, 0x80>*>(self)->Unk_At(v6) = 5;
        v7 = v6 + 1;
    } else {
        v7 = v6;
    }
    reinterpret_cast<u64*>(&l0)[v7] = 0x5d35bbd8a373d499;
    reinterpret_cast<Unk_ItemsAt<u32, 0x80>*>(self)->Unk_At(v7) = 7;
    u32 v8 = v7 + 1;
    Unk_7a2550(self->field_a0, &l0, 0);
    Unk_7a27c0(self->field_a0, v8);
    Unk_7a28c0(self->field_a0, v7);
}
