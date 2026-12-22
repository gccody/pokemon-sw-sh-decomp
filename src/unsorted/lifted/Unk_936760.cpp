// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_936760_Self_10;
struct Unk_936760_Self {
    u64 _0[0x2];
    Unk_936760_Self_10* field_10;
    struct {
        u64 field_18;
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
        u64 field_40;
        u64 field_48;
        u64 field_50;
        u64 field_58;
        u64 field_60;
        u64 field_68;
        u64 field_70;
        u8 _78[0x18];
    };
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_936760_Self, field_e8, 0xe8);
struct Unk_936760_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_936760_Self_10, field_1b0, 0x1b0);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100936760
u64 Unk_936760(void* a0, void* a1) {
    Unk_936760_Self* self = static_cast<Unk_936760_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x78>*>(&self->field_18) = *static_cast<Unk_Block<0x78>*>(a1);
    Unk_936760_Self_10* p0 = self->field_10;
    u64 v0 = self->field_18;
    u64 l0;
    l0 = v0;
    u64 v1;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        u64 r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v1 = r0;
    } else {
        v1 = 0;
    }
    u64 v2 = self->field_20;
    self->field_90 = v1;
    l0 = v2;
    u64 v3;
    if (v2 != 0xcbf29ce484222645 && v2 != 0) {
        u64 r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v3 = r1;
    } else {
        v3 = 0;
    }
    self->field_a0 = v3;
    u64 v4 = self->field_28;
    l0 = v4;
    u64 v5;
    if (v4 != 0xcbf29ce484222645 && v4 != 0) {
        u64 r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v5 = r2;
    } else {
        v5 = 0;
    }
    u64 v6 = self->field_30;
    self->field_b0 = v5;
    l0 = v6;
    u64 v7;
    if (v6 != 0xcbf29ce484222645 && v6 != 0) {
        u64 r3 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v7 = r3;
    } else {
        v7 = 0;
    }
    self->field_c0 = v7;
    u64 v8 = self->field_38;
    l0 = v8;
    u64 v9;
    if (v8 != 0xcbf29ce484222645 && v8 != 0) {
        u64 r4 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v9 = r4;
    } else {
        v9 = 0;
    }
    u64 v10 = self->field_40;
    self->field_d0 = v9;
    l0 = v10;
    u64 v11;
    if (v10 != 0xcbf29ce484222645 && v10 != 0) {
        u64 r5 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v11 = r5;
    } else {
        v11 = 0;
    }
    self->field_e0 = v11;
    u64 v12 = self->field_48;
    l0 = v12;
    u64 v13;
    if (v12 != 0xcbf29ce484222645 && v12 != 0) {
        u64 r6 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v13 = r6;
    } else {
        v13 = 0;
    }
    u64 v14 = self->field_50;
    self->field_98 = v13;
    l0 = v14;
    u64 v15;
    if (v14 != 0xcbf29ce484222645 && v14 != 0) {
        u64 r7 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v15 = r7;
    } else {
        v15 = 0;
    }
    self->field_a8 = v15;
    u64 v16 = self->field_58;
    l0 = v16;
    u64 v17;
    if (v16 != 0xcbf29ce484222645 && v16 != 0) {
        u64 r8 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v17 = r8;
    } else {
        v17 = 0;
    }
    u64 v18 = self->field_60;
    self->field_b8 = v17;
    l0 = v18;
    u64 v19;
    if (v18 != 0xcbf29ce484222645 && v18 != 0) {
        u64 r9 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v19 = r9;
    } else {
        v19 = 0;
    }
    self->field_c8 = v19;
    u64 v20 = self->field_68;
    l0 = v20;
    u64 v21;
    if (v20 != 0xcbf29ce484222645 && v20 != 0) {
        u64 r10 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v21 = r10;
    } else {
        v21 = 0;
    }
    u64 v22 = self->field_70;
    self->field_d8 = v21;
    l0 = v22;
    u64 v23;
    u64 v24;
    if (v22 != 0xcbf29ce484222645 && v22 != 0) {
        u64 r11 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        v23 = r11;
        v24 = r11;
    } else {
        v23 = v21;
        v24 = 0;
    }
    self->field_e8 = v24;
    return v23;
}
