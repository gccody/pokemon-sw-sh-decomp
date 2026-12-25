// Scope: common
#include <types.h>
struct Unk_1791410;
struct Unk_1791410_Result {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1791410_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1791410_Result, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1791410_Result, field_4, 0x4);
struct Unk_17babe0_Self {
    u64 _0[0x8];
    f32 field_40;
    f32 field_44;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_17babe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17babe0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17babe0_Self, field_48, 0x48);
Unk_1791410_Result* Unk_1791410_get(const Unk_1791410*);

// 0x71017babe0
Unk_1791410_Result* Unk_17babe0(void* a0) {
    Unk_17babe0_Self* self = static_cast<Unk_17babe0_Self*>(a0);
    Unk_1791410_Result* r0 = Unk_1791410_get(reinterpret_cast<const Unk_1791410*>(self));
    f32 v0 = self->field_40;
    f32 v1 = self->field_44;
    f32 v2 = v0 > 1.0f ? 2.0f : v0 + v0;
    u32 v3 = self->field_48;
    f32 v4 = v1 > 1.0f ? 2.0f : v1 + v1;
    u32 v5 = v3 + 1;
    Unk_1791410_Result* p8;
    if (v5 != 0) {
        u32 v6 = v3 + 2;
        Unk_1791410_Result* p0 = r0;
        for (u32 v7 = 0; v7 < v5; ++v7) {
            Unk_1791410_Result* p1;
            if (v7 != 0) {
                p0->field_0 = 0;
                p0->field_2 = v7;
                p0->field_4 = v7 + 1;
                p1 = p0 + 1;
            } else {
                p1 = p0;
            }
            p0 = p1;
        }
        u32 v9 = v3 + 1;
        Unk_1791410_Result* p2 = p0;
        for (u32 v10 = 0; v10 < v9; ++v10) {
            Unk_1791410_Result* p3;
            if (v10 != 0) {
                u32 v11 = v6 + v10;
                p2->field_2 = v11;
                p2->field_0 = v6;
                p2->field_4 = v11 + 1;
                p3 = p2 + 1;
            } else {
                p3 = p2;
            }
            p2 = p3;
        }
        u32 v13 = v6 << 1;
        Unk_1791410_Result* p4 = p2;
        for (u32 v14 = 0; v14 < v5; ++v14) {
            Unk_1791410_Result* p5;
            if (v14 != 0) {
                u32 v15 = v13 + v14;
                p4->field_2 = v15;
                p4->field_0 = v13;
                p4->field_4 = v15 + 1;
                p5 = p4 + 1;
            } else {
                p5 = p4;
            }
            p4 = p5;
        }
        u32 v17 = v6 + (v6 << 1);
        Unk_1791410_Result* p6 = p4;
        for (u32 v18 = 0; v18 < v5; ++v18) {
            Unk_1791410_Result* p7;
            if (v18 != 0) {
                u32 v19 = v17 + v18;
                p6->field_2 = v19;
                p6->field_0 = v17;
                p6->field_4 = v19 + 1;
                p7 = p6 + 1;
            } else {
                p7 = p6;
            }
            p6 = p7;
        }
        p8 = p6;
    } else {
        p8 = r0;
    }
    u32 v21 = v3 << 2;
    u32 v22 = v21 + 8;
    Unk_1791410_Result* p9;
    u32 v23;
    if (!(v2 < 2.0f)) {
        p9 = p8;
        v23 = v22;
    } else {
        p8[0].field_0 = v22;
        p8[0].field_2 = v22 + 2;
        p8[0].field_4 = v22 + 3;
        p8[1].field_0 = v22;
        p8[1].field_2 = v22 + 3;
        p8[1].field_4 = v22 + 1;
        p8[2].field_0 = v22 + 4;
        p8[2].field_2 = v22 + 7;
        p8[2].field_4 = v22 + 6;
        p8[3].field_0 = v22 + 4;
        p8[3].field_2 = v22 + 5;
        p8[3].field_4 = v22 + 7;
        p9 = p8 + 4;
        v23 = v22 + 8;
    }
    if (v4 < 2.0f) {
        p9[0].field_0 = v23;
        p9[0].field_2 = v23 + 1;
        p9[0].field_4 = v23 + 2;
        p9[1].field_0 = v23;
        p9[1].field_2 = v23 + 2;
        p9[1].field_4 = v23 + 3;
    }
    return p9;
}
