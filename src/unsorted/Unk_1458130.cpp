// Scope: common
#include <types.h>
struct Unk_1459ac0;
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_1458130_Local1f8 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1458130_Local1f8, field_1c9, 0x1c9);
struct Unk_1458130_Self {
    u64 _0[0x2];
    Unk_243d5a8_78* field_10;
    u64 field_18;
    u8 _20[0x20];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 field_4c;
    u8 field_4d;
};
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1458130_Self, field_4d, 0x4d);
u16 Unk_1459e00(void*, u32);
void Unk_eb75e0(u64);
void Unk_14588a0(void*);
void Unk_1458ab0(void*);
u64 Unk_1459d20(void*, void*);
Unk_1458130_Local1f8 Unk_1459ac0_call(const Unk_1459ac0*, void*);
void Unk_1458c50(void*);

inline bool Unk_1458130_IsEmpty(Unk_243d5a8_78* p, u32 index) {
    return Unk_1459e00(p, index) == 0;
}

// 0x7101458130
void Unk_1458130(void* a0) {
    Unk_1458130_Self* self = static_cast<Unk_1458130_Self*>(a0);
    u32 v0 = self->field_40;
    u32 v5;
    if (v0 == 2) {
        u32 v1 = self->field_44;
        Unk_243d5a8_78* p0 = self->field_10;
        bool empty = Unk_1459e00(p0, v1) == 0;
        if (self->field_4c != empty) {
            u64 v3 = self->field_18;
            Unk_eb75e0(v3);
            Unk_14588a0(self);
        }
        u32 v4 = self->field_40;
        v5 = v4;
    } else {
        v5 = v0;
    }
    if (v5 == 3) {
        bool empty = Unk_1459e00(self->field_10, 9) == 0;
        if (self->field_4c != empty) {
            Unk_eb75e0(self->field_18);
            Unk_1458ab0(self);
        }
    }
    u32 v7 = self->field_40;
    if (v7 != 4) {
        return;
    }
    u32 v8 = self->field_44;
    Unk_243d5a8_78* p1 = self->field_10;
    if (!Unk_1459e00(p1, v8)) {
        return;
    }
    Unk_243d5a8_78* p2 = self->field_10;
    u32 v9 = self->field_44;
    u16 v10 = self->field_48;
    u64 r1 = p2->Unk_1459e50(v9, v10);
    u64 l0;
    l0 = r1;
    bool v11;
    if (static_cast<u32>(r1) != 0) {
        Unk_243d5a8_78* p3 = self->field_10;
        v11 = (Unk_1459d20(p3, &l0) >> 0x30 & 1) != 0;
    } else {
        Unk_243d5a8_78* p4 = self->field_10;
        Unk_1458130_Local1f8 l1 = Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(p4), &l0);
        u8 v12 = l1.field_1c9;
        v11 = v12 != 0;
    }
    u8 v13 = self->field_4d;
    if (v13 == v11) {
        return;
    }
    u64 v14 = self->field_18;
    Unk_eb75e0(v14);
    Unk_1458c50(self);
}
